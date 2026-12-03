#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int a1[N],x1[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        //memset(a,0,sizeof a);
        //memset(x,0,sizeof x);
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a1[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            x1[i]=x[i];
        }
        /*
        if(c==15||c==16||c==17){

            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                //bool flag=1;
                for(int i=1;i<=n;i++){
                    if(x[i]-y<=r){
                        if(b>=a[i]){
                            r-=x[i]-y;
                            b+=a[i];
                        }else{
                            //flag=0;
                            break;
                        }
                    }else{
                        //flag=0;
                        break;
                    }
                }
                cout<<b<<' ';
            }
            cout<<'\n';
            continue;
        }
        */
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>=x[n]){
                cout<<b<<' ';
                continue;
            }
            bool f=1;//1  ->
            int idx=upper_bound(x+1,x+n+1,y)-x;
            if(b<a[idx-1]&&b<a[idx]){
                cout<<b<<' ';
                continue;
            }
            //cout<<idx<<endl;
            if(idx==n+1){
                //cout<<",,,,,,,";
                cout<<b<<' ';
                continue;
            }
            if(f==1){
                //cout<<x[idx]<<endl;
                if(x[idx]-y<=r){//time
                    //cout<<"......";
                    if(b>=a[idx]){//attack
                        //cout<<"/////";
                        b+=a[idx];
                        a[idx]=0;
                        r-=(x[idx]-y);
                        y=x[idx];
                        //cout<<b<<' '<<r<<' '<<y<<endl;
                        //cout<<idx<<endl;
                    }else{
                        f=0;
                        r-=(x[idx]-y);
                        y=x[idx];
                    }
                }else{
                    //cout<<"======="<<b<<'\n';
                    cout<<b<<' ';
                    continue;
                }
            }
            while(1){
                //cout<<idx<<' '<<y<<' '<<b<<' '<<r<<' '<<endl;
                idx++;
                if(f==1&&idx>=n+1){
                    break;
                }
                if(f==0&&y<=x[1]){
                    break;
                }
                if(r<=0){
                    break;
                }
                if(f==1){
                    if(x[idx]-y<=r){//time
                        if(b>=a[idx]){//attack
                            b+=a[idx];
                            a[idx]=0;
                            r-=(x[idx]-y);
                            y=x[idx];
                        }else{
                            f=0;
                            r-=(x[idx]-y);
                            y=x[idx];
                        }
                    }else{
                        break;
                    }
                }else{
                    idx-=2;
                    if((y-x[idx])<=r){//time
                        if(b>=a[idx]){//attack
                            b+=a[idx];
                            a[idx]=0;
                            r-=(y-x[idx]);
                            y=x[idx];
                        }else{
                            f=1;
                            r-=(y-x[idx]);
                            y=x[idx];
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<' ';
            for(int i=1;i<=n;i++){
                a[i]=a1[i];
                x[i]=x1[i];
            }
        }
        cout<<'\n';
    }
    return 0;
}
