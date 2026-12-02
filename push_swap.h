#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "Libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
// sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb,rrr
enum		ops_index
{
	sa,
	sb,
	ss,
	pa,
	pb,
	ra,
	rb,
	rr,
	rra,
	rrb,
	rrr
};




typedef struct
{
	t_list	*head;
	int		length;
}			stack;

typedef struct
{
	int		disorder;
	char	strategy[30];
	int		total_ops;
	int op[11]; /// allocation bench init
}			bench;


typedef struct s_options
{
	int				simple;
	int				medium;
	int				complex;
	int				adaptive;
    int             bench;
}					t_options;

double		ft_disorder(stack *stack);
// stack operations
void		push(stack *stack, t_list *node);
t_list		*pop(stack *stack);
//void		stack_init(stack **stack, int argc, char **argv);
void		push_a(stack *stackA, stack *stackB, bench *benvar);
void		push_b(stack *stackA, stack *stackB, bench *benvar);
void	printf_stack(stack *stack); // hadi at7ayed a debugg
void		ft_free_stack(stack *stack);
t_list		*peek(stack *stack);
// bench functions
bench		*bench_init(stack *stackA, t_options *op);
void		print_bench(bench *benvar);

// opeations push.c
void		swap_a(stack *stackA, bench *benvar);
void		swap_b(stack *stackB, bench *benvar);
void	swap_ss(stack *stackA, stack *stackB, bench *benvar);
// operations helpers
void		swap_helper(stack *stack);
void		rotate_helper(stack *stack);
void		reverse_rotate_helper(stack *stack);

// rotations.c
void		rotate_a(stack *stackA, bench *benvar);
void		rotate_b(stack *stackB, bench *benvar);
void		rotate_rr(stack *stackA, stack *stackB, bench *benvar);
void		reverse_rotate_a(stack *stackA, bench *benvar);
void		reverse_rotate_b(stack *stackB, bench *benvar);
void		reverse_rotate_rrr(stack *stackA, stack *stackB, bench *benvar);

void	ft_sort(stack *stack_A,stack *stack_B, bench *bench_vr, t_options *options);
void	ft_sort_adaptive(stack *stack_A, stack *stack_B, bench *bench_vr);
// sorting helper.c
void		assign_index(stack *stack);

// simple algo
void		selection_sort(stack *stackA, stack *stackB, bench *benvar);
int			return_number_position(stack *stack, int smallindex);

// medium algo
void		make_chunks(stack *stackA, stack *stackB, bench *benvar);
void		chunk_sort(stack *stackA, stack *stackB, bench *benvar);

// complex algo
void		radix_sort(stack *stackA, stack *stackB, bench *benvar, int nshift);

stack	*ft_init_stack(void);

int	ft_parse_options(int ac, char **av, t_options *options);
// typedef struct s_data
// {
//     int value;
//     int index;
//     struct t_data **next;
// } t_data;

// typedef struct s_stack
// {
//     t_data *head;
//     int size_stack;
// } t_stack;

// typedef struct s_options
// {
//     int simple;
//     int medium;
//     int complex;
//     int adaptive;
// } t_options;

/*
void ft_push(t_data *top, int value);
int			ft_pop(t_data *top, int *value);
void		ft_free_stack(t_data *top);
void		ft_display_stack(t_data *top);
t_data		*ft_create_stack(int argc, char **argv);
t_data		*ft_create_empty_stack(void);

void		ft_pa(t_data *a, t_data *b);
void		ft_pb(t_data *a, t_data *b);
void		ft_sa(t_data *a, bench_s *bench);
void		ft_sb(t_data *b, bench_s *bench);
void		ft_ss(t_data *a, t_data *b);
void		ft_ra(t_data *a);
void		ft_rb(t_data *b);
void		ft_rr(t_data *a, t_data *b);
void		ft_rra(t_data *a);
void		ft_rrb(t_data *b);
void		ft_rrr(t_data *a, t_data *b);
*/

int			ft_parse_options(int ac, char **av, t_options *options);
int			ft_is_option(char *arg);
int			ft_parse_numbers(stack *stack, char *str);
int			ft_check_duplicates(stack *data);

/*
void		ft_sort(t_data *data, t_options *options);
void		ft_sort_selection(t_data *a, t_data *b);
void		ft_sort_chunk(t_data *a, t_data *b);
//void ft_sort_radix(t_data *a, t_data *b);
void		ft_sort_radix(t_data *stack_a, t_data *stack_b);
void		ft_sort_simple(t_data *a);
void		ft_sort_medium(t_data *a);
void		ft_sort_complex(t_data *a);
void		ft_sort_adaptive(t_data *data);
int			ft_index_stack(t_data *stack);
int			*ft_copy_stack_to_array(t_data *stack);

int			ft_count_inversions(int *arr, int size);
double		ft_disorder(t_data *data);

int			ft_is_sorted(t_data *a);


*/

stack	*ft_create_stack(int ac, char **av);
#endif
