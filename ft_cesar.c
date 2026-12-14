/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cesar.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: romasant <romasant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:21:16 by romasant          #+#    #+#             */
/*   Updated: 2026/12/14 14:38:37 by romasant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_cesar.h"


char	*ft_cesar(char *option, int nb, char *code)
{
	char	*decode;

	decode = malloc(ft_strlen(code) + 1);
	int (i) = 0;
	if (!decode)
		return (NULL);
	if (option == NULL || nb <= 0 || code == NULL)
		return (NULL);
	if ()
	while (code[i])
	{
		i++;
	}
	return (decode);
}
