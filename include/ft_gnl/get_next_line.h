/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:41:08 by manferre          #+#    #+#             */
/*   Updated: 2025/12/11 15:00:08 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

char	*gnl_strjoin(char *s1, char *s2);
int		gnl_has_newl(const char *s);
char	*gnl_get_line(char *stash);
char	*gnl_update_stash(char *stash);
char	*get_next_line(int fd);

#endif
