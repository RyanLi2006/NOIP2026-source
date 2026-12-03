#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
#define int ll
/*
there are 3 ways of ending the quest
1. stuck between 2 monsters
2. ran away in a direction
3. time=0
60pts.
for stuff before 9: O(nQ=2e7 will do,just brute force)
sub B:O(30Q)will do
sub C:if it turns it will run away.
otherwise,keep goin'
can we do mo's alg.?

we noticed that each turn brings at least *2,otherwise stuck and ends the trip
at most O(log r) turns!!
now what do we do?
we use the stratgy we tried in sub 3
use sparce table to query the minimum val between to places!!
and we need to do it each time,which is time-comsuming
brings us to a O(Q log n log r) solution
the log r is hard to cope with
how to optimize the query?

can i process many querys at the same time??
impossible to optimize... oh no
5e8,plz pass plz pass

local #9 0.9s #10 2s... how faster?
plz ac,bad computer.
*/
int c,T,n,q,a[N],x[N];

int st1[N][21],st2[N][21],l2[N];
int s[N],mn[N];
int s2[N];
int b,y,t;int l=0,r=0,f=1,ans=0;
bool checkr(int m){
    if(m<=n and b-s[r-1]>=max(st1[r][l2[m-r]],st1[m-(1<<l2[m-r])+1][l2[m-r]]) 
    and x[m]-y<=t)return 1;
    return 0;
}
bool checkl(int m){
    if(m>=1 and b-s2[l+1]>=max(st2[m][l2[l-m]],st2[l-(1<<l2[l-m])+1][l2[l-m]])
    and y-x[m]<=t)return 1;
    return 0;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0);
    for(int i=2;i<=N-5;i++){
        l2[i]=l2[i/2]+1;
    }
    cin>>c>>T;
    while(T--){
        for(int  i=1;i<=n;i++)s[i]=a[i]=x[i]=0;
        cin>>n>>q;
        // for(int i=1;i<=n;i++)cout<<l2[i]<<" ";
        // cout<<endl;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++){
            s[i]=s[i-1]+a[i];
            st1[i][0]=a[i]-s[i-1];
        }
        // if(T==1e5-98489){
        //     cerr<<n<<" "<<q<<endl;
        //     for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<endl;
        //     for(int i=1;i<=n;i++)cerr<<x[i]<<" ";cerr<<endl;
        // }
        //next handle range query
        for(int k=1;k<=l2[n];k++){
            for(int i=1;i<=n;i++){
                st1[i][k]=max(st1[i][k-1],st1[min(n-(1<<(k-1))+1,i+(1<<(k-1)))][k-1]);
            }
        }
        for(int i=n;i>=1;i--){
            s2[i]=s2[i+1]+a[i];
            st2[i][0]=a[i]-s2[i+1];;
        }
        for(int k=1;k<=l2[n];k++){
            for(int i=1;i<=n;i++){
                st2[i][k]=max(st2[i][k-1],st2[min(n-(1<<(k-1))+1,i+(1<<(k-1)))][k-1]);
            }
        }
        while(q--){
            cin>>b>>y>>t;
            // if(T==1e5-98489)cerr<<b<<" "<<y<<" "<<t<<endl;
            l=0,r=0,f=1,ans=0;
            r=lower_bound(x+1,x+1+n,y)-x;
            l=r-1;
            while(1){
                if((r>n and f) or (l<1 and !f))break;
                if(b<a[r] and b<a[l])break;
                if(f){
                    //right
                    if(b<a[r]){
                        t-=x[r]-y;
                        y=x[r];
                        f^=1;
                        continue;
                    }
                    ans=r;
                    // cerr<<n-r+1<<"!!!!!"<<l2[n-r+1]<<endl;
                    for(int i=l2[n-r+1];i>=0;i--){
                        if(checkr(ans+(1<<i)))ans+=(1<<i);
                        // cerr<<ans<<" "<<checkr(ans+(1<<i))<<" "<<i<<endl;
                    }
                    // cerr<<ans<<" ";
                    if(checkr(ans)){
                        b+=s[ans]-s[r-1];
                        r=ans+1;
                        t-=x[r]-y;
                        y=x[r];
                    }
                    if(r>n or t<(x[r]-y) or t-(y-x[l])<0)break;
                    f^=1;
                }
                else{
                    //left
                    if(b<a[l]){
                        t-=y-x[l];
                        y=x[l];
                        f^=1;
                        continue;
                    }
                    ans=l;
                    for(int i=l2[l];i>=0;i--){
                        if(checkl(ans-(1<<i)))ans-=(1<<i);
                    }
                    if(checkl(ans)){
                        b+=s2[ans]-s2[l+1];
                        l=ans-1;
                        t-=y-x[l];
                        y=x[l];
                    }
                    if(l<1 or t<(y-x[l]) or t-(x[r]-y)<0)break;
                    f^=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}