#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=114514,inf=2e18;
int read(){
    int a=0,b=1;
    char c;
    for(c=getchar();!isdigit(c);c=getchar()){
        if(c=='-'){
            b=-1;
        }
    }
    for(;isdigit(c);c=getchar()){
        a=a*10+c-'0';
    }
    return a*b;
}
void out(int x){
    cout<<x;
    return ;
    if(x<10){
        putchar(x+'0');
        return ;
    }
    out(x/10);
    putchar(x%10+'0');
}
int gcd(int a,int b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
int solve(int a,int b){
    int ans=inf;
    for(int i=0;i<=10000;i++){
        int c=a+i,d=b+i,e=c*d/gcd(c,d);
        //cout<<i<<": "<<e<<endl;
        ans=min(ans,e);
    }
    return ans;
}
int solve_std(int a,int b){
    if(a<b){
        swap(a,b);
    }
    int c=0;
    while(1){
        c++;
        if((b*c)%(a-b)==0){
            return a*b*c/(a-b);
        }
    }
}
signed main(){
    for(int a=1;a<=100;a++){
        for(int b=1;b<=100;b++){
            if(a!=b){
                printf("%d %d:%d %d\n",a,b,solve(a,b),solve_std(a,b));
            }
        }
    }
    return 0;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //for(int a=1;a<=100;a++){
    //    for(int b=1;b<=100;b++){
    //        cout<<a<<' '<<b<<':'<<a*b<<' '<<solve(a,b)<<endl;
    //    }
    //}
    //return 0;
    int id=read(),t=read();
    while(t--){
        int a=read(),b=read();
        if(10<=id&&id<=12){
            out(a*b);
            putchar('\n');
        }
        //else if(13<=id&&id<=15){
        //
        //}
        //else if(16<=id&&id<=18){
        //
        //}
        else if(a==b){
            out(a);
            putchar('\n');
        }
        else{
            out(solve(a,b));
            putchar('\n');
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
