//SHIFT REDUCE PARSER FOR A GIVEN GRAMMAR.

# include<stdio.h>
/* i + * $ */
char table[4][4]={'=','>','>','>',
'<','>','<','>',
'<','>','>','>',
'<','<','<','='};
char op[4]={'i','+','*','$'};
char stack[50],s[50];
int top=-1,i;
void push(char c)
{
stack[++top]=c;
}
char pop()
{
return(stack[top--]);
}
int findpos(char ch)
{
int k;
for(k=0;k<4;k++)
{
    if(ch==op[k])
return(k);
}
return(k);
}
void displaystack()
{
int j=0;
while(j<=top)
{
printf("%c",stack[j]);
j++;
}
printf("\t\t");
}
void displaystring()
{
int j=i;
while(s[j]!='\0')
{
printf("%c",s[j]);
j++;
}
printf("\t\t");
}
void parse()
{
char ch,ch1,opr;
int pos1,pos2;
printf("Enter the expression for operator precedence parsing(end with $) :");
scanf("%s",s);
push('$');
i=0;
while(1)
{
displaystack();
displaystring();
if(stack[top]=='$'&&s[i]=='$')
{
printf("\nValid Expression\n");
return;
}
else
{
ch=s[i];
pos2=findpos(ch);
pos1=findpos(stack[top]);
if(pos1==4||pos2==4)
{
printf("\nInvalid expression\n");
return;
}
opr=table[pos1][pos2];
