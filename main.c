/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgroos <mgroos@student.codam.nl>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/15 11:28:16 by mgroos            #+#    #+#             */
/*   Updated: 2025/06/11 13:17:37 by mgroos           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h> // for real printf()
#include <stddef.h> // for NULL
#include <limits.h> // for min & max

int	main(void)
{
	// tests for regular string
	printf("Val compare: %i and %i\n", printf("This is test for a regular string.\n"), ft_printf("This is test for a regular string.\n"));

	// tests for each individual % type
	printf("\nTests for data types c and s:\n");

	int c_reg = printf("%c", 'a');
	printf("\n");
	int c_ft = ft_printf("%c", 'a');
	printf("\n");
	printf("Val compare for a single char: %i and %i\n\n", c_reg, c_ft);

	int s_reg = printf("%s", "Hello!\n");
	int s_ft = ft_printf("%s", "Hello!\n");
	printf("Val compare for a string: %i and %i\n", s_reg, s_ft);

	printf("\nTests for data type i:\n");
	int i_reg = printf("%i\t%i\t%i\t%i\t%i\n", 42, -42, 0, 2147483647, (int)-2147483648);
	int i_ft = ft_printf("%i\t%i\t%i\t%i\t%i\n", 42, -42, 0, 2147483647, (int)-2147483648);
	printf("Val compare for ints: %i and %i\n", i_reg, i_ft);

	printf("\nTests for data type d:\n");
	int d_reg = printf("%d\t%d\t%d\t%d\t%d\t%d\n", 42, -42, 0, 2147483647, 2147483647 + 1, (int)-2147483648);
	int d_ft = ft_printf("%d\t%d\t%d\t%d\t%d\t%d\n", 42, -42, 0, 2147483647, 2147483647 + 1, (int)-2147483648);
	printf("Val compare for decimals: %i and %i\n", d_reg, d_ft);

	printf("\nTests for data type u:\n");
	int u_reg = printf("%u\t%u\t%u\t%u\n", 42, 0, (unsigned int)4294967295, -1);
	int u_ft = ft_printf("%u\t%u\t%u\t%u\n", 42, 0, (unsigned int)4294967295, -1);
	printf("Val compare for unsigned int: %i and %i\n", u_reg, u_ft);

	printf("\nTests for data types hex:\n");
	int x_reg = printf("%x\t%x\t%x\t%x\n", 42, -42, 0, 0x123fa);
	int x_ft = ft_printf("%x\t%x\t%x\t%x\n", 42, -42, 0, 0x123fa);
	printf("Val compare for x: %i and %i\n", x_reg, x_ft);
	int X_reg = printf("%X\t%X\t%X\t%X\n", 42, -42, 0, 0x123fa);
	int X_ft = ft_printf("%X\t%X\t%X\t%X\n", 42, -42, 0, 0x123fa);
	printf("Val compare for X: %i and %i\n", X_reg, X_ft);

	printf("\nPrinting percentages:\n");
	int per_reg = printf("%% %% %% %%\n");
	int per_ft = ft_printf("%% %% %% %%\n");
	printf("Val compare for %%: %i and %i\n", per_reg, per_ft);

	printf("\nTests for datatype pointer:\n");
	char ptest = 'a';
	int p_reg = printf("%p, %p, %p\n", &ptest, 0, INT_MAX);
	int p_ft = ft_printf("%p, %p, %p\n", &ptest, 0, INT_MAX);
	printf("Val compare for p: %i and %i\n", p_reg, p_ft);

	printf("\nPrinting NULL regularly and as string input:\n");
	int s_null_reg = printf("NULL %s\n", NULL);
	int s_null_ft = ft_printf("NULL %s\n", NULL);
	printf("Val compare for a string: %i and %i\n", s_null_reg, s_null_ft);

	printf("\nStrings ending in a %% followed by nothing.\n");
	int invalid_per_reg = printf("og: hello %");
	printf("\n");
	int invalid_per_ft = ft_printf("ft: hello %");
	printf("\n");
	printf("return vals: %i & %i\n", invalid_per_reg, invalid_per_ft);

	printf("\nStrings ending in a %% followed by a $.\n");
	int invalid_per_reg1 = printf("og: hello %$");
	printf("\n");
	int invalid_per_ft1 = ft_printf("ft: hello %$");
	printf("\n");
	printf("return vals: %i & %i\n", invalid_per_reg1, invalid_per_ft1);

	printf("\nStrings ending in a %% followed by a newline.\n");
	int invalid_per_reg2 = printf("og: hello %\n");
	printf("\n");
	int invalid_per_ft2 = ft_printf("ft: hello %\n");
	printf("\n");
	printf("return vals: %i & %i\n", invalid_per_reg2, invalid_per_ft2);

	return (0);
}

// int main(void)
// {
// 	printf("mini test!\n\n");

// 	printf("reg: a hello %a there\n");
// 	ft_printf("new: a hello %a there\n");
// 	printf("reg: b hello %b there\n");
// 	ft_printf("new: b hello %b there\n");
// 	printf("reg: c hello %c there\n");
// 	ft_printf("new: c hello %c there\n");
// 	printf("reg: d hello %d there\n");
// 	ft_printf("new: d hello %d there\n");
// 	printf("reg: e hello %e there\n");
// 	ft_printf("new: e hello %e there\n");
// 	printf("reg: f hello %f there\n");
// 	ft_printf("new: f hello %f there\n");
// 	printf("reg: g hello %g there\n");
// 	ft_printf("new: g hello %g there\n");
// 	printf("reg: h hello %h there\n");
// 	ft_printf("new: h hello %h there\n");
// 	printf("reg: i hello %i there\n");
// 	ft_printf("new: i hello %i there\n");
// 	printf("reg: j hello %j there\n");
// 	ft_printf("new: j hello %j there\n");
// 	printf("reg: k hello %k there\n");
// 	ft_printf("new: k hello %k there\n");
// 	printf("reg: l hello %l there\n");
// 	ft_printf("new: l hello %l there\n");
// 	printf("reg: m hello %m there\n");
// 	ft_printf("new: m hello %m there\n");
// 	printf("reg: n hello %n there\n");
// 	ft_printf("new: n hello %n there\n");
// 	printf("reg: o hello %o there\n");
// 	ft_printf("new: o hello %o there\n");
// 	printf("reg: p hello %p there\n");
// 	ft_printf("new: p hello %p there\n");
// 	printf("reg: q hello %q there\n");
// 	ft_printf("new: q hello %q there\n");
// 	printf("reg: r hello %r there\n");
// 	ft_printf("new: r hello %r there\n");
// 	printf("reg: s hello %s there\n");
// 	ft_printf("new: s hello %s there\n");
// 	printf("reg: t hello %t there\n");
// 	ft_printf("new: t hello %t there\n");
// 	printf("reg: u hello %u there\n");
// 	ft_printf("new: u hello %u there\n");
// 	printf("reg: v hello %v there\n");
// 	ft_printf("new: v hello %v there\n");
// 	printf("reg: w hello %w there\n");
// 	ft_printf("new: w hello %w there\n");
// 	printf("reg: x hello %x there\n");
// 	ft_printf("new: x hello %x there\n");
// 	printf("reg: y hello %y there\n");
// 	ft_printf("new: y hello %y there\n");
// 	printf("reg: z hello %z there\n");
// 	ft_printf("new: z hello %z there\n");
// 	printf("reg:  hello %  there\n");
// 	ft_printf("new:  hello %  there\n");

// 	return (0);
// }