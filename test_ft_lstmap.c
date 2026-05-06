/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstmap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:45:30 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static int		g_func_called;
static int		g_del_called;
static void		*g_map_content[100];

static void	*test_map_func(void *content)
{
	g_map_content[g_func_called] = content;
	g_func_called++;
	return (content);
}

static void	test_del_func(void *content)
{
	(void)content;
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

static int	check_mapped_list(t_list *old_list, t_list *new_list,
		void **contents, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		if (!old_list || !new_list)
			return (0);
		if (old_list == new_list)
			return (0);
		if (new_list->content != contents[i])
			return (0);
		if (g_map_content[i] != contents[i])
			return (0);
		old_list = old_list->next;
		new_list = new_list->next;
		i++;
	}
	if (old_list != NULL || new_list != NULL)
		return (0);
	return (1);
}

void	test_ft_lstmap(void)
{
	size_t i;
	t_list *list;
	t_list *mapped;
	void *tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char *sample[] = {"5 nodes", "1 node", "NULL list"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %14s | %14s | %s\n", "case", "old_ptr",
		"new_ptr", "func_called", "del_called", "result");

	i = 0;
	while (i < 3)
	{
		g_func_called = 0;
		g_del_called = 0;
		memset(g_map_content, 0, sizeof(g_map_content));

		if (i == 0)
			list = create_list(tests_content, 5);
		else if (i == 1)
			list = create_list(tests_content, 1);
		else
			list = NULL;

		mapped = ft_lstmap(list, test_map_func, test_del_func);

		printf("%15s | %14p | %14p | %14d | %14d | ", sample[i], list, mapped,
			g_func_called, g_del_called);

		if (i == 0 && mapped != NULL && g_func_called == 5 && g_del_called == 0
			&& check_mapped_list(list, mapped, tests_content, 5))
			printf("OK\n");
		else if (i == 1 && mapped != NULL && g_func_called == 1
			&& g_del_called == 0 && check_mapped_list(list, mapped,
				tests_content, 1))
			printf("OK\n");
		else if (i == 2 && mapped == NULL && g_func_called == 0
			&& g_del_called == 0)
			printf("OK\n");
		else
			printf("NG\n");

		free_list(list);
		free_list(mapped);
		i++;
	}
}