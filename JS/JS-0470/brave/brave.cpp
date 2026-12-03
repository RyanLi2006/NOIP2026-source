#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
bool vis[500005];

int b,y,r;//gjl,zb,sc

int f(){
    int d=1;
    int i0=upper_bound(x+1,x+1+n,y)-x;
    int in=i0;
    //cout<<endl<<"@ "<<in<<endl;
    if(in>n)return b;
    r-=abs(x[i0]-y);
    if(r<0)return b;
    if(b>=a[i0]){
        vis[i0]=1;
        b+=a[i0];
    }else{
        d=0;
        in--;
          r-=abs(x[in]-x[i0]);
                if(r<0)return b;
    }
    while(r>=0){
        if(d==1){
            //cout<<endl<<"! "<<in<<endl;
            while(vis[in]==1){
                in++;
                //cout<<endl<<"* "<<in<<endl;
                if(in>n)return b;
            }
            r-=abs(x[in]-x[i0]);;
            if(r<0)return b;
            i0=in;
            //cout<<endl<<"! "<<in<<endl;
            //cout<<endl<<i0<<endl;
            if(b>=a[i0]){
                vis[i0]=1;
                b+=a[i0];
            }else{
                d=0;
                in--;
                r-=abs(x[in]-x[i0]);;
                if(r<0)return b;
            }
        }
        else{
            //cout<<endl<<"! "<<in<<endl;
            while(vis[in]==1){
                in--;
                //cout<<endl<<"* "<<in<<endl;
                if(in<1)return b;
            }
            r-=abs(x[in]-x[i0]);;
            if(r<0)return b;
            i0=in;
            //cout<<endl<<"! "<<in<<endl;
            if(b>=a[i0]){
                vis[i0]=1;
                b+=a[i0];
            }else{
                d=1;
                in++;
                r-=abs(x[in]-x[i0]);
                if(r<0)return b;
            }
        }

    }
    return b;


}

main(){
    //freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                vis[i]=0;
            }
            cout<<f()<<' ';
        }
        cout<<endl;
    }



    return 0;
}
