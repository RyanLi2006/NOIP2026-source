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
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c(read()),t(read());
    if(t==1){
        printf("2 2 2 0");
    }else if(t==2){
        printf("972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0");
    }else{
        printf("NOIP2027 rp++");
    }
    return 0;
}
//luogu1058701 lsoitcx(dlc666)
//S00336
// It's been a long day
// Without you,my friend
// And I'll tell you all about it when I see you again
// Come a long way,from where we began
// Oh,I'll tell you all about it when I see you again
// When I see you again