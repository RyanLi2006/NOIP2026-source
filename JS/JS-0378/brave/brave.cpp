#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int a[N],x[N];
int c,t;
int n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int l=0,r=n+1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        ll bj,yj,rj,dir=1;//1->right,0->left
        while(q--){
            dir=1,l=0,r=n+1;
            cin>>bj>>yj>>rj;
            if(yj<x[1])l=0,r=1;
            if(yj>x[n])l=n,r=n+1;
            for(int i=2;i<=n;i++){
                //cout<<i<<' ';
                if(yj>x[i-1]&&yj<x[i]){
                    l=i-1,r=i;
                    break;
                }
            }
            //cout<<l<<' '<<r<<'\n';
            ll dis=abs(x[r]-yj);
            int cnt=0;
            while(1){
                if(rj<dis||(l==0&&dir==0)||(r==n+1&&dir==1)||cnt==2)break;
                int attack=dir==1?r:l;
                if(a[attack]<=bj){
                    bj+=a[attack];
                    if(dir==1)r++;
                    else l--;
                    cnt=0;
                }
                else{
                    dir=dir==1?0:1;
                    cnt++;
                }
                rj-=dis;
                int attacknxt=dir==1?r:l;
                dis=abs(x[attacknxt]-x[attack]);
                //cout<<l<<' '<<r<<'\n';
            }
            cout<<bj<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
