#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
map<int,int>a;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c;
    cin>>c;
    if(c>=0&&c<=9){
        int t;
        cin>>t;
        while(t--){
        int n,q,w[3000],x[3000];
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>w[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            a[x[i]]=w[i];
        }
        for(int i=1;i<=q;i++){
            bool fight[3000];
            int y,v=1;
            int b,r,bs;
            cin>>b>>y>>r;
            for(int j=1;j<=r;j++){
                y+=v;
                if(y>x[n]&&v==1)break;
                if(y<x[1]&&v==-1)break;
                if(a[y]&&!fight[y]){
                    if(b>=a[y])b+=a[y],fight[y]=1;
                    if(a[y]>b){
                        if(v==1)v=-1;
                        if(v==-1)v=1;
                    }
                }

            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    }
}
