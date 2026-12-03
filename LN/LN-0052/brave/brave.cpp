#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int R = 500010;
ll a[R],x[R];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,u;
    cin>>c>>u;
    for(int o = 1;o <= u;o++){
        ll n,q;
        cin>>n>>q;
        for(int i = 1;i <= n;i++){
            cin>>a[i];
        }
        a[n+1]=0;
        for(int i = 1;i <= n;i++){
            cin>>x[i];
        }
        x[n+1]=0;
        ll b,y,r;
        ll lft = 1,rgt = n,mid;
        for(int i = 1;i <= q;i++){
            cin>>b>>y>>r;
            if(y > x[n]){
                cout<<b<<" ";
                continue;
            }
            lft = 1,rgt = n;
            while(lft < rgt){
                mid = (lft + rgt)/2;
                if(x[mid] < y){
                    lft = mid+1;
                }else{
                    rgt = mid;
                }
            }
            ll bcn = y,timi = 0;
            lft = rgt-1;
            bool zfx = 1,isdefeat = 0;
            while(true){
                if(zfx){
                    if(rgt > n)break;
                    timi += x[rgt] - bcn;
                    if(timi > r)break;
                    bcn = x[rgt];
                    if(b >= a[rgt]){
                        b+=a[rgt];
                        isdefeat = 0;
                        rgt++;
                    }else{
                        if(isdefeat){
                            break;
                        }
                        isdefeat = 1;
                        zfx = 0;
                    }
                }else{
                    if(lft < 1)break;
                    timi += bcn - x[lft];
                    if(timi > r)break;
                    bcn = x[lft];
                    if(b >= a[lft]){
                        b+=a[lft];
                        isdefeat = 0;
                        lft--;
                    }else{
                        if(isdefeat){
                            break;
                        }
                        isdefeat = 1;
                        zfx = 1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

