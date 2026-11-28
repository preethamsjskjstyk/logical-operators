#include<stdio.h>
void main()
{
    
   //logical "and" alli 2 true agidre matra true antha baruthe
    printf("the locical 'and' value is %d",0&&2);
    printf("\nthe locical 'and' value is %d",(0<1)&&(2>1));
    
    //locical "or" alli yavdaru 1 true edre saaku true antha baruthe
    printf("\nthe locical 'or' value is %d",0||2);
    printf("\nthe locical 'or' value is %d",(14<1)||(100>2));
     
    // e logical 'not' operator alli true erodanna false antha koduthe...false erodanna true antha koduthe
    printf("\n the logical 'not' value is %d",!0);
    printf("\n the logical 'not' value is %d",!(10<20));
}
