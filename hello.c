#include<stdio.h>
struct employee
{
int emp id;
char emp_name[45];
};
int main()
{
  struct employee e1={201,"john"};
  struct employee*ptr=&e1;
  printf("employee id:%d\n",ptr->emp_id);
  printf("employee Name : %s\n,ptr->emp_name");
  return 0;
}
