#include<bits/stdc++.h>
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define dep(i,e,s) for(int i=e;i>=s;i--)
#define ll long long
#define pb push_back
#define lc id<<1
#define rc id<<1|1
using namespace std;
const int maxn=5e5+10;
int n,q;
ll x[maxn],a[maxn],b[maxn],y[maxn],r[maxn],mxa,s[maxn];
inline void calc(ll B,ll Y,ll R){
    int idx=lower_bound(x+1,x+n+1,Y)-x;
    int l=idx,r=idx-1,fg=1,sum=0;
    while(true){
        if(!fg){
            cout<<B<<" ";
            return;
        }
        fg=0;
        ll lst=Y;
        while(r<n){
            R-=x[r+1]-lst;
            lst=x[r+1];
            if(B>=a[r+1]&&R>=0) r++,fg=1,B+=a[r],sum++;
            else break;
            if(sum>=mxa){
                int t=upper_bound(x+r,x+n+1,lst+R)-x-1;
                cout<<B+s[t]-s[r]<<" ";
                return;
            }
        }
        if(r==n){
            cout<<B<<" ";
            return;
        }
        R-=lst-Y;
        lst=Y;
        if(R<0){
            cout<<B<<" ";
            return;
        }
        while(l>1){
            R-=lst-x[l-1];
            lst=x[l-1];
            if(B>=a[l-1]&&R>=0) l--,fg=1,B+=a[l],sum++;
            else break;
            if(sum>=mxa){
                int t=lower_bound(x+1,x+l+1,lst-R)-x;
                cout<<B+s[l-1]-s[t-1]<<" ";
                return;
            }
        }
        if(l==1){
            cout<<B<<" ";
            return;
        }
        R-=Y-lst;
        lst=Y;
        if(R<0){
            cout<<B<<" ";
            return;
        }
        if(fg==0){
            cout<<B<<" ";
            return;
        }
    }
}
void solve1(){
    cin>>n>>q;
    mxa=0;
    rep(i,1,n) cin>>a[i],mxa=max(a[i],mxa),s[i]=s[i-1]+a[i];
    rep(i,1,n) cin>>x[i];
    rep(j,1,q){
        cin>>b[j]>>y[j]>>r[j];
        calc(b[j],y[j],r[j]);
    }
    cout<<"\n";
}
ll h[maxn];
struct node{
    ll val;
    int idx;
    bool operator <(const node b)const{
        if(val==b.val) return idx<b.idx;
        return val<b.val;
    }
};
void solve2(){
    cin>>n>>q;
    mxa=0;
    rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i],h[i]=a[i]-s[i-1];
    rep(i,1,n) cin>>x[i];
    vector<node> vec;
    stack<int> stk;
    dep(i,n,1){
        while(!stk.empty()&&h[stk.top()]<=h[i]) stk.pop();
        stk.push(i);
    }
    while(!stk.empty()){
        vec.push_back({h[stk.top()],stk.top()});
        stk.pop();
    }
    rep(j,1,q){
        cin>>b[j]>>y[j]>>r[j];
        int idx1=upper_bound(x+1,x+n+1,y[j]+r[j])-x-1;
        node t;t.val=b[j];t.idx=n+1;
        int idx2=upper_bound(vec.begin(),vec.end(),t)-vec.begin();
        if(idx2>=vec.size()) cout<<s[idx1]+b[j]<<" ";
        else cout<<s[min(idx1,vec[idx2].idx-1)]+b[j]<<" ";
    }    
    cout<<"\n";    
}
int c,T;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        if(c<=12) solve1();//O(nq)
        else if(c>=15&&c<=17) solve2();
    }
    return 0;
}