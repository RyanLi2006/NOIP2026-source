#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N=5e5+5;

int a[N],x[N],v[N];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int ip,T;
    cin>>ip>>T;
    while(T--){
        long long n,q;
        cin>>n>>q;

        for(int i=0;i<=n+1;i++){
            a[i]=x[i]=v[i]=0;
        }

        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

        //qr
        while(q--){

            for(int i=0;i<=n+1;i++) v[i]=0;

            long long b,y,r;
            cin>>b>>y>>r;
       //     cout<<q<<' ';

            //brave position:
            int pos=lower_bound(x+1,x+n+1,y)-x;


    //        cout<<pos<<endl;
            if(pos==n+1){
                cout<<b<<' ';
                continue;
            }
            pos--;

            if(y<=x[1]) pos=0;

            //bl
            if(ip>=0 && ip<=25){
                int dr=1;
                int left=0,right=n+1;
                while(r>0){


                    pos+=dr;

                    if(y>=x[n] && dr==1) break;
                    if(y<=x[1] && dr==-1) break;

                    if(b<a[left] && b<a[right]) break;

                    if(v[pos]){
                        continue;
                    }
                    r-=abs(x[pos]-y);
                    if(r==0){
                        if(b>=a[pos]) b+=a[pos];
                        break;
                    }
                    if(r<0) break;
                    if(b>=a[pos]){
                        b+=a[pos];
                        y=x[pos];
                        v[pos]=1;
                    }else{
                        if(dr==1) right=pos;
                        if(dr==-1) left=pos;
                        dr=0-dr;
                        y=x[pos];

                    }
/*
                    cout<<"pos:"<<pos<<endl;
                    cout<<"r:"<<r<<endl;
                    cout<<"b:"<<b<<endl;
                    cout<<"y:"<<y<<endl;
                    cout<<"dr:"<<dr<<endl;
                    cout<<"left:"<<left<<endl;
                    cout<<"right:"<<right<<endl<<endl;
*/
                }
                cout<<b<<' ';
            }

        }
        cout<<endl;

    }


    return 0;
}
