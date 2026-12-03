#include<bits/stdc++.h>
#define int long long
using namespace std;

int read(){int x=0,f=1;char c=getchar();while(!isdigit(c))c-'-'?:(f=-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return f*x;}
int gcd(int x,int y){return y?x:gcd(y,x%y);}

void MAIN(){
    int x=read(),y=read();x<y?:x^=y^=x^=y;//3 8->5->3 
    int tmp=y-x;
    if(!tmp)return (void)printf("%lld\n",x);
    if(tmp==1)return (void)printf("%lld\n",x*y);
    if(x>tmp){
        int k=tmp-x%tmp;
        // printf("%lld:",k);
        if(x%tmp)x+=k,y+=k;
        printf("%lld\n",x/tmp*y);
        return ;
    }
    int ans=INT_MAX;
    for(int i=1;i<=sqrt(tmp)+1;i++){
        if(tmp%i)continue;
        int j=tmp/i;
        if(i>=x)ans=min(ans,i/gcd(i,y+i-x)*(y+i-x));
        if(j>=x)ans=min(ans,j/gcd(j,y+j-x)*(y+j-x));
    }
    printf("%lld\n",ans);
    return ;
}

signed main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    // puts("^^^");

    int id=read(),test_time=1;
    // printf("%d\n",id);
    test_time=read();
    while(test_time--)MAIN();//多测要清空(但其实没东西好清空);
    
    return 0;
}
/*
我右边是神人吗;
用VScode写代码，但是不会命令行;
还找老师说为什么无法编译;
*/
