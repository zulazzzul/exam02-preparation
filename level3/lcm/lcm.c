int pgcd(int a, int b)
{
    int temp;
    
       while(a != 0)
        {
            temp = a;
            a = b % a;
            b = temp;
        }  
        return b;
      
}

unsigned int (unsigned int a, unsigned int b)
{
    if(a == 0 || a == b)
     return(0);
    else
        return ((a *b )/ pgcd (a, b));

}
