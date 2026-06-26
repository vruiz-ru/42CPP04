# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: vruiz-ru <vruiz-ru@student.42madrid.com>     +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 2026/06/20 19:27:11 by vruiz-ru            #+#    #+#             #
#   Updated: 2026/06/26 22:02:18 by vruiz-ru           ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME        = abstract
CXX         = c++
CXXFLAGS    = -Wall -Wextra -Werror -std=c++98
RM          = rm -f

SRCS        = main.cpp AAnimal.cpp Dog.cpp Cat.cpp Brain.cpp
OBJS        = $(SRCS:.cpp=.o)

%.o: %.cpp  AAnimal.hpp Dog.hpp Cat.hpp Brain.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

all:        $(NAME)

$(NAME):    $(OBJS)
			$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME) 

clean:
			$(RM) $(OBJS)

fclean:     clean
			$(RM) $(NAME)

re:         fclean all

.PHONY:     all clean fclean re