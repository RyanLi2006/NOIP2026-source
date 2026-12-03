#include<bits/stdc++.h>
using namespace std;
const int N=1e6;
int c,t,a[N],x[N],atc,pos,len,n,q;
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=-0x3f3f3f3f,x[n+1]=0x3f3f3f3f;
        while(q--){
            cin>>atc>>pos>>len;
            int lst,now=lower_bound(x+1,x+1+n,pos)-x;
            int chu=now,tim=abs(x[now]-pos),dir=1;
            lst=now;
            //cout<<"now:"<<now<<" time:"<<tim<<" "<<atc<<"\n";
            while(tim<=len){
                if((x[now]>x[n] && dir==1)|| (x[now]<x[1] && dir==-1)) break; 
                
                if(atc>=a[now]){
                    atc+=a[now];
                    now+=dir;
                    tim+=abs(x[now]-x[now-dir]);
                }
                else{
                    //cout<<"***"<<atc<<" "<<a[now]<<" "<<tim<<"\n";
                    //int o=now-dir;
                    dir=-dir;
                    if(abs(x[now]-x[lst+dir])+tim>len) break;
                    int g=now;
                    if(lst==chu) now=lst+dir; 
                    else now=lst;
                    lst=g;
                    if(a[now]>atc && a[lst]>atc) break;
                    tim+=abs(x[now]-x[g]);
                }
            // cout<<"now:"<<now<<" time:"<<tim<<"\n";
            //     cout<<"atc:"<<atc<<"\n";
            }
            cout<<atc<<" ";
        }
        cout<<"\n";
        

    }


    return 0;
}
