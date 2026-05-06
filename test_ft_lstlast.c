/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstlast.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:28:58 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static t_list	*create_list(int size)
{
	t_list	*head;
	t_list	*new;
	int		i;

	head = NULL;
	i = 0;
	while (i < size)
	{
		new = ft_lstnew((void *)(long)i);
		ft_lstadd_back(&head, new);
		i++;
	}
	return (head);
}

static t_list	*get_last_node(t_list *list)
{
	if (!list)
		return (NULL);
	while (list->next)
		list = list->next;
	return (list);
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

void	test_ft_lstlast(void)
{
	size_t i;
	t_list *list;
	t_list *ft_result;
	t_list *expected;

	const int tests_size[] = {0, 1, 2, 5, 10};
	const char *sample[] = {"NULL", "1 node", "2 nodes", "5 nodes", "10 nodes"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %14s | %14s | %14s | %s\n", "case", "list_ptr", "expected",
		"ft_result", "result");

	i = 0;
	while (i < sizeof(tests_size) / sizeof(tests_size[0]))
	{
		list = create_list(tests_size[i]);
		expected = get_last_node(list);
		ft_result = ft_lstlast(list);

		printf("%10s | %14p | %14p | %14p | ", sample[i], list, expected,
			ft_result);

		if (ft_result == expected && (!ft_result || ft_result->next == NULL))
			printf("OK\n");
		else
			printf("NG\n");

		free_list(list);
		i++;
	}
}