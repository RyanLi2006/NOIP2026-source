#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
struct node{int sum,now,t,id;};
node p[N];
int a[N],x[N],s[N],ans[N],c;
bool cmp(node x,node y){return x.sum<y.sum;}
void solve(){
    int n,q;cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    if(c==15 || c==16 || c==17){
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)a[i]-=s[i-1];
        for(int i=1;i<=q;i++){
            int sum,now,t;cin>>sum>>now>>t;
            p[i]={sum,now,t,i};
        }sort(p+1,p+q+1,cmp);
        int now=0;
        for(int i=1;i<=q;i++){
            while(now+1<=n && p[i].sum>=a[now+1])now++;
            int now1=upper_bound(x+1,x+n+1,p[i].t+p[i].now)-x-1;
            int cnt=min(now,now1);
            ans[p[i].id]=s[cnt]+p[i].sum;
        }for(int i=1;i<=q;i++){
            cout<<ans[i];
            if(i!=q)cout<<" ";
        }cout<<"\n";
        return;
    }
    int maxn=0;
    for(int i=1;i<=n;i++)maxn=max(maxn,a[i]);
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int i=1;i<=q;i++){
        int sum,now,t;cin>>sum>>now>>t;
        int s1=upper_bound(x+1,x+n+1,now)-x,s2=s1-1,op=1,lose=0;
        while(true){
            if(sum>=maxn){
                if(op){
                    int e=upper_bound(x+1,x+n+1,now+t)-x-1;
                    sum+=s[e]-s[s1-1];
                }else{
                    int e=lower_bound(x+1,x+n+1,now-t)-x;
                    sum+=s[s2]-s[e-1];
                }break;
            }
            if(op){
                t-=abs(x[s1]-now);now=x[s1];
                if(t<0 || s1>n)break;
                if(sum>=a[s1]){
                    sum+=a[s1++];lose=0;
                }else{
                    if(lose)break;
                    op=0;lose=1;
                }
            }else{
                t-=abs(x[s2]-now);now=x[s2];
                if(t<0 || s2<1)break;
                if(sum>=a[s2]){
                sum+=a[s2--];lose=0;
                }else{
                    if(lose)break;
                    op=1;lose=1;
                }
            }
        }cout<<sum;
        if(i!=q)cout<<" ";
    }cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
