#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,x[500001],a[500001],b,y,r1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 1;i<=n;i++){
            cin>>a[i];
        }
        for(int i = 1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            vector<ll>v;
            cin>>b>>y>>r1;
            ll nx=y,i=0;
            bool dir=1;
            int r = upper_bound(x+1,x+1+n,y)-x,l=r-1;//在当前坐标右边的第一个魔物的下标
            while(i<=r1){
                if(v.size()>=3){
                    if(v[v.size()-1]==v[v.size()-3]){
                        break;
                    }
                }
                if(dir){
                    if(r>n){
                        break;
                    }
                    i+=abs(x[r]-nx);
                    nx=x[r];
                    if(i>r1){
                        break;
                    }
                    v.push_back(r);
                    if(b>=a[r]){
                        b+=a[r];
                        r++;
                    }
                    else{
                        dir= !dir;
                    }
                }else{
                    if(l<=0){
                        break;
                    }
                    i+=abs(x[l]-nx);
                    nx=x[l];
                    if(i>r1){
                        break;
                    }
                    v.push_back(l);
                    if(b>=a[l]){
                        b+=a[l];
                        l--;
                    }
                    else{
                        dir= !dir;
                    }
                }
            }
            cout << b << " " ;
        }
        cout << "\n" ;
    }
    return 0;
}
