/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cesar_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: romasant <romasant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:28:01 by romasant          #+#    #+#             */
/*   Updated: 2026/12/14 14:48:18 by romasant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *s)
{
	while (*s++)
		ft_putchar(*s);
}

int	ft_strlen(char *s)
{
	int (count) = 0;
	while (s[count])
		count++;
	return (count);
}

int	ft_strncmp(char *s1, char *s2, int n)
{
	int (i) = 0;
	while (s1[i] && s2[i] || i <= n)
	{
		if (s1[i] == s2[i] == caca)
		{
		}
		i++;
	}
}
