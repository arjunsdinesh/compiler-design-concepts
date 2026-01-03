//A RECURSIVE DESCENT PARSER FOR A GIVEN GRAMMAR.

#include<stdio.h>
#include<string.h>
char input[10];
int i=0,error=0;
void E();
void T();
void Eprime();
void Tprime();
void F();
void main()
{
printf("Recursive Descend parser for arithmetic expn containing + and *(eg:a+a*a)\n");
printf("Enter an arithmetic expression : ");
scanf("%s",input);
E();
if(strlen(input)==i&&error==0)
printf("\nAccepted..!!!");
else
printf("\nRejected..!!!");
}
void E()
{
T();
Eprime();
}
void Eprime()
{
if(input[i]=='+')
{
i++;
T();
Eprime();
}
}
void T()
{
F();
Tprime();
}
void Tprime()
{
if(input[i]=='*')
{
i++;
F();
Tprime();
}
}
void F()
{
if(input[i]=='a')i++;
else if(input[i]=='(')
{
i++;
E();
if(input[i]==')')
i++;
else
error=1;
}
else
error=1;
}
if(opr=='<'||opr=='=')
{
push(ch);
i++;
printf("Shift\n");
}
else if(opr=='>')
{
ch1=pop();
pos2=findpos(ch1);
pos1=findpos(stack[top]);
while(table[pos1][pos2]!='<')
{
printf("%c ",ch1);
pos2=findpos(pop());
pos1=findpos(stack[top]);
}
printf("%c ",ch1);
printf("Reduce\n");
}
else
{
printf("\nInvalid expression\n");
return;
}
}
}
}
void main()
{
parse();
}