/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstiter.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:43:08 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static int		g_func_called;
static void		*g_iter_content[100];

static void	test_iter_func(void *content)
{
	g_iter_content[g_func_called] = content;
	g_func_called++;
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

static void	free_list(t_list *list)
{
	t_list	*tmp;

	while (list)
	{
		tmp = list->next;
		free(list);
		list = tmp;
	}
}

static int	check_iter_contents(void **contents, size_t size)
{
	size_t	i;

	if ((size_t)g_func_called != size)
		return (0);
	i = 0;
	while (i < size)
	{
		if (g_iter_content[i] != contents[i])
			return (0);
		i++;
	}
	return (1);
}

void	test_ft_lstiter(void)
{
	size_t i;
	t_list *list;
	t_list *before;
	void *tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char *sample[] = {"5 nodes", "1 node", "NULL list"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %14s | %s\n", "case", "before_ptr",
		"after_ptr", "func_called", "result");

	i = 0;
	while (i < 3)
	{
		g_func_called = 0;
		memset(g_iter_content, 0, sizeof(g_iter_content));

		if (i == 0)
			list = create_list(tests_content, 5);
		else if (i == 1)
			list = create_list(tests_content, 1);
		else
			list = NULL;

		before = list;
		printf("%15s | %14p | ", sample[i], before);

		ft_lstiter(list, test_iter_func);

		printf("%14p | %14d | ", list, g_func_called);

		if (i == 0 && list == before && check_iter_contents(tests_content, 5))
			printf("OK\n");
		else if (i == 1 && list == before && check_iter_contents(tests_content,
				1))
			printf("OK\n");
		else if (i == 2 && list == NULL && g_func_called == 0)
			printf("OK\n");
		else
			printf("NG\n");

		free_list(list);
		i++;
	}
}