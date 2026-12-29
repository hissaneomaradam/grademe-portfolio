#include <stdio.h>
#include <ctype.h>

typedef struct s_parser
{
	char	*str;
	int		pos;
	int		error;
}	t_parser;

void	error(t_parser *p)
{
	if (p->error)
		return ;
	if (p->str[p->pos] == '\0')
		printf("Unexpected end\n");
	else
		printf("Invalid token '%c'\n", p->str[p->pos]);
	p->error = 1;
}

int	parse_expression(t_parser *p);

int	parse_factor(t_parser *p)
{
	int	result;

	if (isdigit((unsigned char)p->str[p->pos]))
		return (p->str[p->pos++] - '0');
	if (p->str[p->pos] == '(')
	{
		p->pos++;
		result = parse_expression(p);
		if (p->error)
			return (0);
		if (p->str[p->pos] == ')')
			p->pos++;
		else
			error(p);
		return (result);
	}
	error(p);
	return (0);
}

int	parse_term(t_parser *p)
{
	int	result;

	result = parse_factor(p);
	while (!p->error && p->str[p->pos] == '*')
	{
		p->pos++;
		result *= parse_factor(p);
	}
	return (result);
}

int	parse_expression(t_parser *p)
{
	int	result;

	result = parse_term(p);
	while (!p->error && p->str[p->pos] == '+')
	{
		p->pos++;
		result += parse_term(p);
	}
	return (result);
}

int	main(int argc, char **argv)
{
	t_parser	p;
	int			result;

	if (argc != 2)
		return (1);
	p.str = argv[1];
	p.pos = 0;
	p.error = 0;
	result = parse_expression(&p);
	if (!p.error && p.str[p.pos] != '\0')
		error(&p);
	if (p.error)
		return (1);
	printf("%d\n", result);
	return (0);
}