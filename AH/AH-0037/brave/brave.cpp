#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5*1e5+5;
int a[N],x[N],ans[N],vis[N];
stack<int>st;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--){
        int n,q,b,y,r;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",a+i);
        for(int i=1;i<=n;i++)scanf("%lld",x+i),vis[i]=false;
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            int j=upper_bound(x+1,x+1+n,y)-x,f=1;
            while(abs(y-x[j])<=r&&j>=1&&j<=n){
                if(a[j]>b)f=-f;
                else if(vis[j]==false)b+=a[j],vis[j]=true,st.push(j);
                r-=abs(y-x[j]),y=x[j];
                if(f<0)j--;
                else j++;
            }
            while(!st.empty())vis[st.top()]=false,st.pop();
            ans[i]=b;
        }
        for(int i=1;i<=q;i++)printf("%lld ",ans[i]);
        printf("\n");
    }
    return 0;
}
