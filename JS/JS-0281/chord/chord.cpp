#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INf=1e9;
int read(){
    int k=0,f=1,c=getchar_unlocked();
    for(;!isdigit(c);c=getchar_unlocked()){
        if(c=='-'){
            f=-1;
        }
    }
    for(;isdigit(c);c=getchar_unlocked()){
        k=k*10+(c^48);
    }
    return k*f;
}
int c,_,a,b,ys[100005],top,p[100005],top1;
bool v[100005];
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();
    _=read();
    while(_--){
        a=read();
        b=read();
        if(a>b){
            swap(a,b);
        }
        c=b-a;
        top=0;
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                top++;
                ys[top]=i;
                if(c!=i*i){
                    top++;
                    ys[top]=c/i;
                }
            }
        }
        int x,ans=a*b/__gcd(a,b);
        sort(ys+1,ys+1+top);
        for(int i=1;i<=top;i++){
            x=ys[i]*(a/ys[i]+(a%ys[i]!=0));
            while(__gcd(c/ys[i],x/ys[i])!=1){
                x+=ys[i];
            }
            x-=a;
            ans=min(ans,(a+x)*(b+x)/ys[i]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}

/*
tong xue de subway 1e10 qmlogm guo le
wo zhen mei zhao le
*/
