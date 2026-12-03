#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
ll b,y,r;
int wherer(int l,int r,ll places){
    while(l<r-1){
        ll mid=(r+l)>>1;
        if(x[mid]>=places)r=mid;
        else l=mid;
    }
    if(x[l]>=places)return l-1;
    else if(x[r]<=places)return r;
    else return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            int flagl=wherer(1,n,y),flagr=flagl+1;
            bool flag=true;
            if(flagr>n){
                cout<<b<<' ';
                continue;
            }
            r-=x[flagr]-y,y=flagr;
            while(r>=0){
                if(a[y]>b){
                    if(a[y==flagr?flagl:flagr]>b)break;
                    flag=!flag;
                }
                else{
                    b+=a[y];
                    if(flag)++flagr;
                    else --flagl;
                }
                if(flag){
                    if(flagr>n)break;
                    r-=x[flagr]-x[y],y=flagr;
                }
                else{
                    if(flagl<1)break;
                    r-=x[y]-x[flagl],y=flagl;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return ( 0 - 0 );
}
//hao nan shou a! zhe wan yi wo tiao le zhi shao liang san ge xiao shi (ruo ruo?!)
//hen nan xiang xiang wo tiao zhe ge dong xi shen zhi yong shang le gdb
//hai you jiu shi ,wo ying gai bu hui yin wei zhe xie hua bei jin sai ba