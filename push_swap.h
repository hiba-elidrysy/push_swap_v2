/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 23:39:42 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 21:45:39 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <unistd.h>
#include <limits.h>

typedef struct s_list
{
    int data;
    int rank;
    int digit;
    struct s_list *next;
}   t_list;

typedef enum s_mode
{
    SA, //0
    SB, //1
    SS, //2
    PA, //3
    PB, //4
    RA, //5
    RB, //6
    RR, //7
    RRA, //8
    RRB, //9
    RRR //10
}   t_mode;

typedef enum s_flags
{
    ADAPTIVE, //0
    SIMPLE, //1
    MEDIUM, //2
    COMPLEX, //3
    BENCH, //4
    NO_FLAG //5
}   t_flags;

typedef struct s_stack
{
    t_list  *stack_a;
    t_list  *stack_b;
    int count;
    int  *flags;
    int *pos;
    int *ops;
    t_flags algo;
}   t_stack;