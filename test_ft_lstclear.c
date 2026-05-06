/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstclear.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:40:39 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static int		g_del_called;
static void		*g_deleted_content[100];

static void	test_del(void *content)
{
	g_deleted_content[g_del_called] = content;
	g_del_called++;
}

static t_list	*create_list(void **contents, size_t size)
{
	t_list	*head;
	t_list	*new;
	size_t	i;

	head = NULL;
	i = 0;
	while (i < size)
	{
		new = ft_lstnew(contents[i]);
		ft_lstadd_back(&head, new);
		i++;
	}
	return (head);
}

static int	check_deleted_contents(void **contents, size_t size)
{
	size_t	i;

	if ((size_t)g_del_called != size)
		return (0);
	i = 0;
	while (i < size)
	{
		if (g_deleted_content[i] != contents[i])
			return (0);
		i++;
	}
	return (1);
}

void	test_ft_lstclear(void)
{
	size_t i;
	t_list *list;
	void *tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char *sample[] = {"5 nodes", "1 node", "NULL list"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %14s | %s\n", "case", "before_ptr",
		"after_ptr", "del_called", "result");

	i = 0;
	while (i < 3)
	{
		g_del_called = 0;
		memset(g_deleted_content, 0, sizeof(g_deleted_content));

		if (i == 0)
			list = create_list(tests_content, 5);
		else if (i == 1)
			list = create_list(tests_content, 1);
		else
			list = NULL;

		printf("%15s | %14p | ", sample[i], list);

		ft_lstclear(&list, test_del);

		printf("%14p | %14d | ", list, g_del_called);

		if (i == 0 && list == NULL && check_deleted_contents(tests_content, 5))
			printf("OK\n");
		else if (i == 1 && list == NULL && check_deleted_contents(tests_content,
				1))
			printf("OK\n");
		else if (i == 2 && list == NULL && g_del_called == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}