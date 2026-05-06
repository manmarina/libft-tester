/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_lstnew.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:00:12 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_lstnew(void)
{
	size_t	i;
	t_list	*ft_result;
	void	*tests_content[] = {"hello", "", "42Tokyo", NULL, (void *)1234};
	char	*sample[] = {"\"hello\"", "\"\"", "\"42Tokyo\"", "NULL",
			"(void *)1234"};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %14s | %14s | %14s | %14s | %s\n", "content", "ft_ptr",
		"test_content", "ft_content", "ft_next", "result");
	i = 0;
	while (i < sizeof(tests_content) / sizeof(tests_content[0]))
	{
		ft_result = ft_lstnew(tests_content[i]);
		printf("%15s | %14p | %14p | %14p | %14p | ", sample[i], ft_result,
			tests_content[i], ft_result ? ft_result->content : NULL,
			ft_result ? ft_result->next : NULL);
		if (ft_result && ft_result->content == tests_content[i]
			&& ft_result->next == NULL)
			printf("OK\n");
		else
			printf("NG\n");
		free(ft_result);
		i++;
	}
}
