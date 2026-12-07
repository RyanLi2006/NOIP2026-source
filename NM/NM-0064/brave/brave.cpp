#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r;
const int N=5e5+10;
struct Node{
    int x,d,live;
}a[N];
bool cmp(Node l,Node r){
    return l.x<r.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i].d;
        for(int i=1;i<=n;i++)cin>>a[i].x;
        sort(a+1,a+1+n,cmp);
        while(q--){
            int turn=1;
            cin>>b>>y>>r;//d x j
            int to;
            for(int i=1;i<=n;i++)if(a[i].x>y){to=i;break;}
            while(r>abs(y-a[to].x)){
                r-=abs(y-a[to].x);//1
                y=a[to].x;
                if(b>=a[to].d){
                    b+=a[to].d;
                    a[to].live=1;
                    while(a[to].live==1)to+=turn;
                }else{//<=
                    turn*=-1;
                    while(a[to].live==1)to+=turn;
                }
                if(to<1||to>n)break;
            }
            for(int j=1;j<=n;j++)a[j].live=0;
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
