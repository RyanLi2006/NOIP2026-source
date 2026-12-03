#include<bits/stdc++.h>
using namespace std;
const long long N=600010;
long long c,t;
long long n,q;//魔物数量 挑战次数
long long a[N];//魔物攻击力
long long x[N];//魔物坐标
long long b,y,r;//攻击力 坐标 时长
long long at[N];//记录位置i魔物的攻击力
long long fst,lst;//记录第一个魔物和最后一个魔物的坐标
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        memset(at,0,sizeof(at));
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            at[x[i]]=a[i];
            if(i==1) fst=x[i];
            if(i==n) lst=x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            long long r1=r;
            long long fx=1;//方向
            while(r1--){
                y+=fx;
                if(at[y]&&b>=at[y]){
                    b=b+at[y];
                    at[y]=0;
                }
                else if(at[y]){
                    fx=-fx;
                }
                if(y<fst||y>lst) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}