/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_class.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 20:21:07 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/29 11:20:57 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>

void	del(void *ptr)
{
	free(ptr);
}

// This class will just be used to compile files individually
int	main(void)
{
	/*
	temp = node1;
	while (temp != NULL)
	{
		printf("from node: %s\n", (char *)temp->content);
		temp = temp->next;
	}
	temp = node1;
	while (temp != NULL)
	{
		next = temp->next;
		free(temp);
		temp = next;
	}
	*/
	return (0);
}
