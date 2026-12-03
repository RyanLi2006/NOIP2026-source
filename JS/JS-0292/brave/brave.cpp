#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int n,q,c,t,a[N],x[N],b,y,r,ans,dir,lft,rgt;
int sum[N],tim[N],change[N];
int tmp[N];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q --){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)
                tmp[i] = a[i];
            int f = lower_bound(x + 1,x + 1 + n,y) - x;
            //cout<<"f::"<<f<<endl;
            if(f == n + 1){
                cout<<b<<" ";
                continue;
            }
            r = (r - (x[f] - y));
            //cout<<r<<endl;
            if(r < 0){
                cout<< b <<" ";
                continue;
            }
            ans = 0,dir = 1;

            if(b < tmp[f]){
                dir = -1;
                if(f == 1){
                    cout<< b <<" ";
                    continue;
                }
                r -= (x[f] - x[f - 1]);
                f --;
                if(r < 0){
                    cout<<b<<" ";
                    continue;
                }
                if(b >= tmp[f]){
                    b += tmp[f];
                    tmp[f] = 0;
                }
                else{
                    cout<<b<<" ";
                    continue;
                }
            }
            else{
                b += tmp[f];
                tmp[f] = 0;
            }
            y = f;
            //cout<<r<<" "<<b<<endl;
            while(r > 0){

                if(dir == 1){
                        //cout<<"ok::"<<y<<" "<<b<<" "<<r<<endl;
                    while(1){
                        if(y == n){
                            r = 0;
                            break;
                        }
                        r -= x[y + 1] - x[y];
                        if(r < 0) break;
                        if(b >= tmp[y + 1]){
                            y++;
                            b += tmp[y];
                            tmp[y] = 0;
                        }
                        else{
                                y ++;
                            dir = -1;
                            break;
                        }

                    }
                    //cout<<r<<" "<<b<<endl;
                }
                else{
                    while(1){
                            //cout<<y<<endl;
                        if(y == 1){
                            r = 0;
                            break;
                        }
                        r -= x[y] - x[y - 1];
                        if(r < 0) break;
                        if(b >= tmp[y - 1]){
                            y--;
                            b += tmp[y];
                            tmp[y] = 0;
                    //cout<<"ok::"<<y<<" "<<b<<" "<<r<<endl;
                        }
                        else{
                            y --;
                            dir = 1;
                            //cout<<"ok2::"<<y<<" "<<b<<" "<<r<<endl;
                            break;
                        }

                        //cout<<r<<" "<<b<<endl;
                    }
                    //cout<<r<<" "<<b<<endl;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
