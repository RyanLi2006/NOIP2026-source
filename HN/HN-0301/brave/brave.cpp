#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;
ll a[N];//魔物攻击力
ll x[N];//魔物位置
ll b[N];//勇者攻击力
ll y[N];//勇者坐标
ll r[N];//挑战时长
ll num[N];
int main () {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        bool L = true,R = true;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(b,0,sizeof(b));
        memset(y,0,sizeof(y));
        memset(r,0,sizeof(r));
        memset(num,0,sizeof(num));
        int n,q;
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        for(int i=0;i<q;i++){
            cin>>b[i]>>y[i]>>r[i];
        }
        for(int i=0;i<q;i++){
            for(int j=0;j<n;j++){
                if(y[i]<x[j]){
                    num[i] = j;
                    break;
                }
            }
        }
        for(int i=0;i<q;i++){//勇者进行挑战的次数
            if(y[i]>x[n-1]){
                cout<<b[i]<<" ";
                continue;
            }
            int j=num[i], tot = 1;
            bool trun = true;//沿正方向走
            while(r[i]>0){
                if(y[i]>x[n-1]){
                    cout<<b[i]<<" ";
                    tot = 0;
                    break;
                }
                if(L == false && R == false) {
                    cout<<b[i]<<" ";
                    tot = 0;
                    break;
                }
                if(b[i]>=a[j]){
                    r[i]-=abs(x[j]-y[i]);
                    if(r[i]<0)  break;
                    y[i] = x[j];
                    b[i]+=a[j];
                    if(trun == true){
                        R = true;
                        ++j;
                        continue;
                    }else if(trun == false){
                        L = true;
                        --j;
                        continue;
                    }
                }
                if(b[i]<a[j]){
                    r[i]-=abs(x[j]-y[i]);
                    if(r[i]<0)  break;
                    y[i] = x[j];
                    if(trun == true){
                        trun = false;
                        R = false;
                        continue;
                    }
                    else if(trun == false){
                        trun = true;
                        L = false;
                        continue;
                    }
                }
            }
            if(tot == 1)cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
