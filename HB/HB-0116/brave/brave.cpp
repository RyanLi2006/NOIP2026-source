#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5e5+2;
ll a[N],x[N];
int l[N],r[N];
ll sa[N];
stack<int> st;

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    int c,t;cin>>c>>t;
    for(int tt=1; tt<=t; tt++){
        int n,q;cin>>n>>q;
        for(int i=1; i<=n; i++) cin>>a[i],sa[i]=sa[i-1]+a[i];
        for(int i=1; i<=n; i++) cin>>x[i];
        for(int i=1; i<=n; i++){
            while(!st.empty() && a[st.top()]-sa[st.top()-1]<a[i]-sa[i-1]) r[st.top()]=i-1,st.pop();
            st.push(i);
        }
        while(!st.empty()) r[st.top()]=n,st.pop();
        for(int i=n; i>=1; i--){
            while(!st.empty() && a[st.top()]+sa[st.top()]<a[i]+sa[i]) l[st.top()]=i+1,st.pop();
            st.push(i);
        }
        while(!st.empty()) l[st.top()]=1,st.pop();
        //for(int i=1; i<=n; i++) cout<<l[i]<<" \n"[i==n];
        //for(int i=1; i<=n; i++) cout<<r[i]<<" \n"[i==n];
        for(int qq=1; qq<=q; qq++){
            ll b,y,sj;cin>>b>>y>>sj;
            int rc=lower_bound(x+1,x+1+n,y)-x;
            int lc=rc-1;bool f=1,fl=0;
            while(sj>0 && ((f&&rc<=n)||(!f&&lc>=1))){
                if(f){
                    sj-=x[rc]-y;y=x[rc];
                    if(sj<0) break;
                    if(b<a[rc]){
                        f=0;
                        if(fl) break;
                        fl=1;
                    }
                    else{
                        int g=upper_bound(x+rc,x+r[rc]+1,sj+x[rc])-x-1;
                        //cout<<g<<"\n";
                        b+=sa[g]-sa[rc-1];fl=0;sj-=x[g]-x[rc];y=x[g];
                        if(g==r[rc]) rc=r[rc]+1;
                        else break;
                    }
                }
                else{
                    sj-=y-x[lc];y=x[lc];
                    if(sj<0) break;
                    if(b<a[lc]){
                        f=1;
                        if(fl) break;
                        fl=1;
                    }
                    else{
                        int g=lower_bound(x+l[lc],x+lc+1,x[lc]-sj)-x;
                        //cout<<g<<"\n";
                        b+=sa[lc]-sa[g-1];fl=0;sj-=x[lc]-x[g];y=x[g];
                        if(g==l[lc]) lc=l[lc]-1;
                        else break;
                    }
                }
            }
            cout<<b;
            if(qq!=q) cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
