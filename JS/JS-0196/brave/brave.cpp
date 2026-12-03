#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
int c,t;
ll n,q,a[600005],x[600005],bs[600005];
ll b,y,r;
vector<ll> prep;
map<ll,ll> mp,num;
void special_A(){
    ll step=1;
    vector<bool> vis(n+1);
    for(int ti=1;ti<=r;ti++){
        y+=step;
        if(mp.count(y) && vis[num[y]]==0){
            if(mp[y]>b){
                step*=-1;
            }else{
                vis[num[y]]=1;
                b+=mp[y];
            }
        }
    }
    cout<<b<<' ';
}
void special_C(){
    ll pos=0;
    ll le=0,ri=n;
    while(le<ri){
        ll mid=le+ri>>1;
        if(mid>=int(prep.size())){
            ri=mid;
        }else{
            ll k=a[prep[mid]]-bs[prep[mid]];
            if(k>b){
                ri=mid;
            }else{
                if(mid==int(prep.size())-1){
                    pos=n;
                }else{
                    pos=prep[mid+1];
                }
                le=mid+1;
            }
        }
    }
    if(pos==0) cout<<b<<' ';
    else if(y+r>=x[pos-1]){
        cout<<b+bs[pos]<<' ';
    }else{
        le=0;
        ri=n;
        pos=0;
        bool f=0;
        while(le<ri){
            ll mid=le+ri>>1;
            if(x[mid]<=y+r){
                le=mid+1;
                pos=mid;
                f=1;
            }else{
                ri=mid;
            }
            //cout<<le<<' '<<ri<<endl;
        }
        if(f)cout<<b+bs[pos+1]<<' ';
        else cout<<b<<' ';
    }
}
void special_D(){
    ll pos=0;
    ll le=0,ri=n;
    while(le<ri){
        ll mid=le+ri>>1;
        if(mid>=int(prep.size())){
            ri=mid;
        }else{
            ll k=a[prep[mid]]-bs[prep[mid]];
            if(k>b){
                ri=mid;
            }else{
                if(mid==int(prep.size())-1){
                    pos=n;
                }else{
                    pos=prep[mid+1];
                }
                le=mid+1;
            }
        }
    }
    if(pos==0) cout<<b<<' ';
    else if(y+r>=x[pos-1]){
        cout<<b+bs[pos]<<' ';
    }else{
        le=0;
        ri=n;
        pos=0;
        bool f=0;
        while(le<ri){
            ll mid=le+ri>>1;
            if(x[mid]<=y+r){
                le=mid+1;
                pos=mid;
                f=1;
            }else{
                ri=mid;
            }
            //cout<<le<<' '<<ri<<endl;
        }
        if(f)cout<<b+bs[pos+1]<<' ';
        else cout<<b<<' ';
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        mp.clear();
        num.clear();
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) bs[i]=bs[i-1]+a[i-1];

        for(int i=0;i<n;i++){
            mp[x[i]]=a[i];
            num[x[i]]=i;
        }
        prep.push_back(0);
        ll la=a[0];

        for(int i=1;i<n;i++){
            if(a[i]-bs[i]>la){
                prep.push_back(i);
                la=a[i]-bs[i];
            }
        }
        //for(auto i:prep) //cout<<i<<' ';
        //cout<<endl;
        while(q--){
            cin>>b>>y>>r;
            if(y<x[0]) special_C();
            else special_A();
        }
        cout<<'\n';
    }
    return 0;
}
