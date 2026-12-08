#include <stdio.h>
int main(){
int problems,timee,penalties;
scanf("%d %d %d",&problems,&timee,&penalties);

if(problems<0|| problems>5 || timee<0 || penalties<0)
{
    printf ("Invalid input");
}
else if(problems==5)
{
    if(timee<=90 && penalties==0)
    {
        printf("directed finalist");
    }

else if(problems==4)
{if (timee<=120 && penalties<=2)
    printf("qualified");}

    else{printf("waitlisted");
    }
}

else if(problems==3)

  {  if(penalties=0)
    printf("Waitlisted");
    else 
    printf("Not qualified");
}
 else {
    printf("not qualified");
 
 }

return 0;
}