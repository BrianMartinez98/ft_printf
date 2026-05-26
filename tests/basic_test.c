#include "../ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int	ret1;
	int	ret2;
	int	value;

	value = 42;
	ret1 = ft_printf("ft_printf: char=%c str=%s int=%d unsigned=%u hex=%x HEX=%X ptr=%p percent=%%\n",
		'A', "hello", -42, 42, 255, 255, &value);
	ret2 = printf("printf:    char=%c str=%s int=%d unsigned=%u hex=%x HEX=%X ptr=%p percent=%%\n",
		'A', "hello", -42, 42, 255, 255, &value);
	printf("ft_printf returned: %d\n", ret1);
	printf("printf returned:    %d\n", ret2);
	return (0);
}
