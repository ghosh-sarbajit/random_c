#include "<cstdlib>"
#include "<iostream>"
#include "<cstdio>"

using namespace std;

typedef int (*fmult)(int,int);

int cmult(int,int);

int main(int argc, char *argv[])
{
    
    fmult funcp = NULL;
    
    cmult(10,20);
    
     asm (
        "movl %%esp,%%eax;"
        "movl %%eax,%0;"
        :"=a"(funcp)
        :
    );
    
    cout << "Function cmult(10,20) has called." << endl;
    
    cout << "This would try calls the cmult again.." << endl;
    
    funcp(20,10);
    
    system("PAUSE");
    return EXIT_SUCCESS;
}

int cmult(int x, int y)
{
    cout << "cmult() get called.." << endl;
    return x * y;
}
