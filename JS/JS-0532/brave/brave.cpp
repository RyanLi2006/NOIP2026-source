#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int a[N];
int x[N];
int state[N];
int main(){
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            x[i]=a[i]=-1;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

        while(q--){
            for(int i=1;i<=n;i++){
                state[i]=1;
            }
            int b,y,r;
            bool p=1;
            cin>>b>>y>>r;
            int pos;
            bool pd=0;
            pos=upper_bound(x+1,x+n+1,y)-x;
            while(1){
                //cout<<p<<"\n";
                if(p){
                    //cout<<1<<"\n";

                    //if(x[pos]<=y){
                        //cout<<"YES!!!";
                        //return 0;
                    //}
                    //cout<<pos<<"\n";
                    for(int i=pos;i<=n;i++){
                        if(state[i]==1){
                            pos=i;
                            break;
                        }
                    }
                    if(pos==n&&state[pos]==0){
                        break;
                    }
                    r=r-(x[pos]-y);
                    y=x[pos];
                    //cout<<y<<"\n";
                    if(r<0){
                        break;
                    }
                    else{
                        if(b>=a[pos]){
                            b+=a[pos];
                            state[pos]=0;
                        }
                        else p=!p;
                    }
                    //cout<<b<<"\n";
                    //cout<<"p=1 "<<pos<<"\n";
                    //cout<<p<<"\n";
                }
                else{
                    for(int i=pos-1;i>=1;i--){
                        if(state[i]==1){
                            //cout<<"YES!~";
                            pos=i;
                            break;
                        }
                    }
                    if(pos==1&&state[pos]==0){
                        break;
                    }
                    //if(y<=x[pos]){
                       // cout<<"YES";
                   // }
                    r=r-(y-x[pos]);
                    y=x[pos];
                    if(r<0){
                        break;
                    }
                    else{
                        if(b>=a[pos]){
                            b+=a[pos];
                            state[pos]=0;
                        }
                        else p=!p;
                    }
                    //cout<<b<<"\n";
                }
                //<<pos<<"\n";
            }
            cout<<b<<"\n";
        }
    }
}
