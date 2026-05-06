/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstadd_front.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:18:20 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_lstadd_front(void)
{
	size_t	i;
	t_list	*list;
	t_list	*old_node;
	t_list	*new_node;
	void	*old_content;
	void	*tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char	*sample[] = {"\"hello\"", "\"\"", "\"42Tokyo\"", "NULL",
			"(void *)1234"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %14s | %14s | %14s | %s\n", "content",
		"old_ptr", "new_ptr", "list_ptr", "list_content", "list_next",
		"result");
	i = 0;
	while (i < sizeof(tests_content) / sizeof(tests_content[0]))
	{
		old_content = "old";
		old_node = ft_lstnew(old_content);
		list = old_node;
		new_node = ft_lstnew(tests_content[i]);
		printf("%15s | %14p | %14p | ", sample[i], old_node, new_node);
		ft_lstadd_front(&list, new_node);
		printf("%14p | %14p | %14p | ", list, list ? list->content : NULL,
			list ? list->next : NULL);
		if (list == new_node && list->content == tests_content[i]
			&& list->next == old_node && list->next->content == old_content
			&& list->next->next == NULL)
			printf("OK\n");
		else
			printf("NG\n");
		free(old_node);
		free(new_node);
		i++;
	}
}
