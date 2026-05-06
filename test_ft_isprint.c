/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_isprint.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 09:41:03 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

// void	test_ft_isprint(void)
// {
// 	int c;

// 	printf("\n---------- %s ----------\n", __func__);
// 	printf("%5s %5s %5s\n", "c", "libc", "ft");
// 	c = -1;
// 	while (c <= 255)
// 	{
// 		printf("%5d %5d %5d\n", c, isprint(c), ft_isprint(c));
// 		c++;
// 	}
// }

void	test_ft_isprint(void)
{
	int	c;
	int	libc_result;
	int	ft_result;

	printf("\n---------- %s ----------\n", __func__);
	printf("%4s | %6s | %6s | %s\n", "c", "libc", "ft", "result");
	c = -1;
	while (c <= 255)
	{
		libc_result = isprint(c);
		ft_result = ft_isprint(c);
		printf("%4d | %6d | %6d | ", c, libc_result, ft_result);
		if ((libc_result != 0) == (ft_result != 0))
			printf("OK\n");
		else
			printf("NG\n");
		c++;
	}
}
