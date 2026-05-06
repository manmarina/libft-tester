/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstdelone.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:35:25 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static int	g_del_called;
static void	*g_deleted_content;

static void	test_del(void *content)
{
	g_del_called++;
	g_deleted_content = content;
}

void	test_ft_lstdelone(void)
{
	size_t i;
	t_list *node;
	void *tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char *sample[] = {"\"hello\"", "\"\"", "\"42Tokyo\"", "NULL",
		"(void *)1234"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %15s | %s\n", "content", "node_ptr",
		"del_called", "deleted_content", "result");

	i = 0;
	while (i < sizeof(tests_content) / sizeof(tests_content[0]))
	{
		g_del_called = 0;
		g_deleted_content = NULL;
		node = ft_lstnew(tests_content[i]);

		printf("%15s | %14p | ", sample[i], node);

		ft_lstdelone(node, test_del);

		printf("%14d | %15p | ", g_del_called, g_deleted_content);

		if (g_del_called == 1 && g_deleted_content == tests_content[i])
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}