#include<bits/stdc++.h>
#define int long long
#define ffor(i,a,b) for(int i=(a);i<=(b);i++)
#define fford(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
#define pii pair<int,int>
#define inf 1e15
using namespace std;
constexpr int N=5e5+5;

int c,T,n,q,v[N],p[N];

void solve(){
    cin>>n>>q;int x,pos,t,posid=0;
    ffor(i,1,n) cin>>v[i];
    ffor(i,1,n) cin>>p[i];
    while(q--){
        cin>>x>>pos>>t;
        int r=lower_bound(p+1,p+n+1,pos)-p;
        if(r>n){
            cout<<x;
            if(q) cout<<" ";
            continue;
        }
        int l=r-1;
        int lstl=-1,lstr=-1,lstl2=-1,lstr2=-1;
        int now=0,d=1;
        while(now<=t){
            if(d){
                now+=p[r]-pos,pos=p[r],posid=r;
            }else now+=pos-p[l],pos=p[l],posid=l;
            if(now>t){
                cout<<x;
                break;
            }
            if(x>=v[posid]){
                x+=v[posid];
                if(d) r++;
                else l--;
            }else{
                d=!d;
            }
            if(d && r>n){
                cout<<x;
                break;
            }
            if(!d && l<1){
                cout<<x;
                break;
            }
            if(lstl==l && lstr==r && lstl2==l && lstr2==r){
                cout<<x;
                break;
            }else{
                lstl2=lstl,lstr2=lstr;
                lstl=l,lstr=r;
            }
        }
        if(q) cout<<" ";
    }
}

int maxx[N],vsum[N];

void solve2(){
    cin>>n>>q;int x,pos,t;maxx[0]=-inf;
    ffor(i,1,n) cin>>v[i],vsum[i]=vsum[i-1]+v[i],maxx[i]=max(maxx[i-1],v[i]-vsum[i-1]);
    ffor(i,1,n) cin>>p[i];
    while(q--){
        cin>>x>>pos>>t;
        int l=0,r=n+1,mid;
        while(l+1<r){
            mid=(l+r)>>1;
            if(p[mid]-pos<=t && maxx[mid]<=x) l=mid;
            else r=mid;
        }
        cout<<x+vsum[l];
        if(q) cout<<" ";
    }
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    cin>>c>>T;
    if(c<=14){
        while(T--){
            solve();cout<<endl;
        }
    }else if(c>=15 && c<=17){
        while(T--){
            solve2();cout<<endl;
        }
    }
    return 0;
}
