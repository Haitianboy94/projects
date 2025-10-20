/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rulouis <rulouis@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 13:02:10 by rulouis           #+#    #+#             */
/*   Updated: 2025/10/20 13:23:16 by rulouis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_lstsize(t_list *lst)
{
    int count;
    t_list *ptr;
    
    if (!lst)
        return (0);
    ptr = NULL;
    ptr = lst;
    count = 0;
    while (ptr != NULL)
    {
        count++;
        ptr = ptr->next;
    }   
    return (count);
}
// int main()
// {
// 	t_list *head = malloc(sizeof(t_list));
// 	head->content;
// 	head->next = NULL;

// 	t_list *head2 = malloc(sizeof(t_list));
// 	head2->content;
// 	head2->next = NULL;
// 	head->next = head2;

// 	t_list *head3 = malloc(sizeof(t_list));
// 	head3->content;
// 	head3->next = NULL;
// 	head->next->next = head3;

// 	int res = ft_lstsize(head);
// 	printf("%d", res);
// }