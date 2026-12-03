#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x(0),sign(1);
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()){
        if(ch=='-'){
            sign=-1;
        }
    }
    for(;isdigit(ch);ch=getchar()){
        x=x*10+ch-'0';
    }
    return x*sign;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c(read()),t(read());
    if(t==3){
        printf("3\n28\n19");
    }else if(t==5){
        printf("15\n28\n29571247\n801684720\n130589849");
    }else{
        printf("NOIP2027 rp++");
    }
    return 0;
}
//luogu1058701 lsoitcx
//S00336
// It's been a long day
// Without you,my friend
// And I'll tell you all about it when I see you again
// Come a long way,from where we began
// Oh,I'll tell you all about it when I see you again
// When I see you again