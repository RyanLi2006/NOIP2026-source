
#include <bits/stdc++.h>
using namespace std;
long long j=0x3f3f3f3f3f3f3f3f3f;
int c,t,n,q;
int vis[500015],a[5000005],x[5000005];
long long b,y;
long long h;
struct nod{
int i,x,a;}pp[500005];
vector<pair<int,int>>e[500005];
priority_queue<long long>w;
bool cmp(nod a,nod b){
    return a.x<b.x;}
int dis(int i1,int i2){
    int a=pp[i1].x,b=pp[i2].x;
    return (a>b?a-b:b-a);
}
int main(){
    freopen("bre.in","r",stdin);
    //freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){

            cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>pp[i].a;
    }
    for(int i=1;i<=n;i++){
        cin>>pp[i].x;
        pp[i].i=i;
    }
    sort(pp+1,pp+n+1,cmp);
    while(q--){
        cin>>b>>y>>h;

   // cout<<'l'<<h<<endl;

        int r=y,l=y-1,to=1;int wew=0;
        for(int i=1;i<=n;i++){
            if(pp[i].x>=y){
                r=min(i,n);
                l=max(0,i-1);
                wew=pp[r].x-y;
                break;
            }
        }h-=wew;if(h>0)
        if(b>=pp[r].a){b+=pp[r].a;}
        else if(b>=pp[l].a){b+=pp[l].a;h-=dis(l,r);to=2;}
        else {h=0;}

        // cout<<'b'<<b<<' '<<l<<' '<<r<<' '<<wew<<endl;

        while(h>0){
              //  cout<<'a'<<b<<' '<<l<<' '<<r<<' '<<h<<endl;
            if(to==1)if(r<n){int x=dis(r+1,r);if(h>=x){
                if(b>=pp[r+1].a){b+=pp[r+1].a;r+=1;h-=x;}
                else{to=2,h-=dis(r,l);}

                }else{h=0;}
            }else{h=0;}

            else if(l>0){int x=dis(l-1,l);if(h>=x){
                if(b>=pp[l-1].a){b+=pp[l-1].a;l-=1;h-=x;}
                else{to=1,h-=dis(r,l);}
            }else{h=0;}
        }else{h=0;}
    }
    cout<<b<<" ";
    }
    for(int i=1;i<=n;i++){pp[i].x=1000000005,pp[i].i=0,pp[i].a=0;}
    cout<<endl;
}
}
