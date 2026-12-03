#include <bits/stdc++.h>
#define ll long long
#define up(i,a,b) for (int i=(a);i<=(b);i++)
#define down(i,a,b) for (int i=(a);i>=(b);i--)
using namespace std;
const int N=5e5+5;
int n,Q;

ll a[N],x[N],sum[N],ans[N],tot;
int prel[N],prer[N];
struct query{
    ll atk,pos,tim;
    int l,r;//get[l,r]
}q[N];

vector<int> v[N];
int stk[N],top;
//atk+sum[r-1]-sum[pos]<a[r] ==> atk-sum[pos]<a[r]-sum[r-1]
void solve1(){//to right
    up(i,0,n) v[i].clear();
    up(i,1,Q){
        if (ans[i]) continue;
        v[q[i].pos].emplace_back(i);
    }
    top=0;
    down(i,n,0){
        for (int j:v[i]){
            ll atk=q[j].atk+sum[q[j].r]-sum[q[j].l-1];
            ll pos=q[j].pos;
            if (top==0||atk-sum[pos]>=a[stk[1]]-sum[stk[1]-1]){
                ll ed=x[pos]+q[j].tim;
                q[j].r=upper_bound(x+1,x+n+1,ed)-x-1;
                ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
                continue;
            }
            int l=1,r=top;
            while (l<r){
                int mid=(l+r+1>>1);
                int k=stk[mid];
                if (atk-sum[i]<a[k]-sum[k-1]) l=mid;
                else r=mid-1;
            }
            int nxt=stk[l];
            // x[pos] -> x[nxt]
            if (q[j].tim<x[nxt]-x[pos]){
                ll ed=x[pos]+q[j].tim;
                q[j].r=upper_bound(x+1,x+n+1,ed)-x-1;
                ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
                continue;
            }
            q[j].tim-=x[nxt]-x[pos];
            q[j].r=nxt-1;
            //x[r] -> x[l]
            q[j].tim-=x[nxt]-x[q[j].l];
            q[j].pos=q[j].l;
            if (q[j].tim<=0) ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
        }
        while (top){
            int k=stk[top];
            if (a[i]-sum[i-1]>=a[k]-sum[k-1]) top--;
            else break;
        }
        stk[++top]=i;
    }
//    cout<<" check \n";
//    up(i,1,Q){
//        cout<<i<<" : ";
//        cout<<"pos:"<<x[q[i].pos]<<" atk"<<q[i].atk+sum[q[i].r]-sum[q[i].l-1]<<" tim:"<<q[i].tim<<'\n';
//    }
//    cout<<"ans:";up(i,1,Q) cout<<ans[i]<<' ';cout<<'\n';
}

//atk+sum[pos-1]-sum[l]<a[l] ==> atk+sum[pos-1]<a[l]+sum[l]
void solve2(){//to left
    up(i,0,n) v[i].clear();
    up(i,1,Q){
        if (ans[i]) continue;
        v[q[i].pos].emplace_back(i);
    }
    top=0;
    up(i,1,n){
        for (int j:v[i]){
            ll atk=q[j].atk+sum[q[j].r]-sum[q[j].l-1];
            ll pos=q[j].pos;
            if (top==0||atk+sum[pos-1]>=a[stk[1]]+sum[stk[1]]){
                ll ed=x[pos]-q[j].tim;
                q[j].l=lower_bound(x+1,x+n+1,ed)-x;
                ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
                continue;
            }
            int l=1,r=top;
            while (l<r){
                int mid=(l+r+1>>1);
                int k=stk[mid];
                if (atk+sum[pos-1]<a[k]+sum[k]) l=mid;
                else r=mid-1;
            }
            int nxt=stk[l];
            // x[pos] -> x[nxt]
            if (q[j].tim<x[pos]-x[nxt]){
                ll ed=x[pos]-q[j].tim;
                q[j].l=lower_bound(x+1,x+n+1,ed)-x;
                ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
                continue;
            }
            q[j].tim-=x[pos]-x[nxt];
            q[j].l=nxt+1;
            //x[l] -> x[r]
            q[j].tim-=x[q[j].r]-x[nxt];
            q[j].pos=q[j].r;
            if (q[j].tim<=0) ans[j]=q[j].atk+sum[q[j].r]-sum[q[j].l-1],tot++;
        }
        while (top){
            int k=stk[top];
            if (a[i]+sum[i]>=a[k]+sum[k]) top--;
            else break;
        }
        stk[++top]=i;
    }
//    cout<<" check \n";
//    up(i,1,Q){
//        cout<<i<<" : ";
//        cout<<"pos:"<<x[q[i].pos]<<" atk"<<q[i].atk+sum[q[i].r]-sum[q[i].l-1]<<" tim:"<<q[i].tim<<'\n';
//    }
//    cout<<"ans:";up(i,1,Q) cout<<ans[i]<<' ';cout<<'\n';
}

void solve(){
    cin>>n>>Q;
    up(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
    up(i,1,n) cin>>x[i];
    x[0]=x[1]-1;
    tot=0;up(i,1,Q) ans[i]=0;
    up(i,1,Q){
        ll atk,pos,tim;cin>>atk>>pos>>tim;
        if (pos>x[n]) ans[i]=atk,tot++;
        else{
            int st=lower_bound(x+1,x+n+1,pos)-x-1;
            tim+=pos-x[st],pos=st;
            q[i]={atk,pos,tim,st+1,st};
        }
    }
    while (tot<Q){
        up(i,1,Q) prel[i]=q[i].l,prer[i]=q[i].r;
        solve1();
        solve2();
        up(i,1,Q) if (!ans[i]&&q[i].l==prel[i]&&q[i].r==prer[i]){
            ans[i]=q[i].atk+sum[q[i].r]-sum[q[i].l-1],tot++;
        }
//        cout<<" check \n";
//        up(i,1,Q){
//            cout<<i<<" : ";
//            cout<<"pos:"<<x[q[i].pos]<<" atk"<<q[i].atk+sum[q[i].r]-sum[q[i].l-1]<<" tim:"<<q[i].tim<<'\n';
//        }
//        cout<<"ans:";up(i,1,Q) cout<<ans[i]<<' ';cout<<'\n';
//        cout<<tot<<'\n';
    }
    up(i,1,Q) cout<<ans[i]<<' ';
    cout<<'\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--) solve();
    return 0;
}
//test10 1.822s
//10:59 [88~100]pts
