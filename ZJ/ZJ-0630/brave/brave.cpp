#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500005
int a[N],x[N];
set <int> s;
unordered_map <int,int> mp;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];mp[x[i]]=a[i];
            s.insert(x[i]);
        }
        while(q--){
            ll b,y,r;//攻击力 坐标 时间
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            int to=1;
            set <int> s2=s;
            while(r){
                int ttt=(*(s.upper_bound(y)));
                if(mp[ttt]>b){
                    int tt2=(*(prev(s.lower_bound(y))));
                    if(mp[tt2]>b){
                        cout<<b<<' ';
                        break;
                    }
                }
                if(to==1){
                    int tmp=(*(s.upper_bound(y)));
                    if(tmp<=y||tmp-y>r){
                        cout<<b<<' ';
                        break;
                    }
                    r-=(tmp-y);
                    y=tmp;
                    if(mp[tmp]<=b){
                        b+=mp[tmp];
                        s.erase(tmp);
                    }else{
                        to=-1;
                    }
                    if(!r||s.empty()){
                        cout<<b<<' ';
                        break;
                    }
                }else{
                    if(y==x[1]){
                        cout<<b<<' ';
                        break;
                    }
                    int tmp=(*(prev(s.lower_bound(y))));
                    r-=(y-tmp);
                    y=tmp;
                    if(mp[tmp]<=b){
                        b+=mp[tmp];
                        s.erase(tmp);
                    }else{
                        to=1;
                    }
                    if(!r||s.empty()){
                        cout<<b<<' ';
                        break;
                    }
                }
            }
            s=s2;
        }
        cout<<'\n';
        s.clear();
        mp.clear();
    }
    return 0;
}