#include<cstdio>
#include<iostream>
using namespace std;
#define ll long long

ll C,T,n,q,a[500005],x[500005],goneedl[500005][20],goneedr[500005][20],b[500005],atk,pos,t,dir,lg,L,mid,R,LL,RR;
void mov(){
    if(dir){
        if(R>n){t=0;return;}
        t-=x[R]-pos;
        if(t<0)return;
        pos=x[R];
        RR=0;
        for(int i=lg;i>=0;i--){
            if(atk<goneedr[R][i])continue;
            if(R+(1<<i)>n+1)continue;
            if(x[R+(1<<i)-1]-pos>t)continue;//cout<<i<<endl;
            //cout<<pos<<' '<<R<<"  ";
            atk+=b[R+(1<<i)-1]-b[R-1];
            R+=(1<<i);
            t-=x[R]-pos;
            pos=x[R];
            RR++;
        }
        if(R<=n&&(a[R]>atk))
            dir=0;
        //cout<<pos<<' '<<R<<endl<<t<<endl;t=0;
    }
    else{
        if(L<1){t=0;return;}
        t-=pos-x[L];
        if(t<0)return;
        pos=x[L];
        LL=0;
        for(int i=lg;i>=0;i--){
            if(atk<goneedl[L][i])continue;
            if(L-(1<<i)<0)continue;
            if(pos-x[L-(1<<i)+1]>t)continue;//cout<<i<<endl;
            //cout<<pos<<' '<<R<<"  ";
            atk+=b[L]-b[L-(1<<i)];
            L-=(1<<i);
            t-=pos-x[L];
            pos=x[L];
            LL++;
        }
        if(L>=1&&(a[L]>atk))
            dir=1;
        //cout<<pos<<' '<<R<<endl<<t<<endl;t=0;
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;dir=1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        b[0]=0;
        for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
        for(int i=1;i<=n;i++)goneedl[i][0]=goneedr[i][0]=a[i];
        for(int i=1;(1<<i)<=n;i++){
            for(int j=1;j+(1<<i)-1<=n;j++)
                goneedr[j][i]=max(goneedr[j][i-1],goneedr[j+(1<<(i-1))][i-1]-(b[j+(1<<(i-1))-1]-b[j-1]));//,cout<<goneedr[j][i]<<' ';cout<<endl;
            for(int j=(1<<i);j<=n;j++)
                goneedl[j][i]=max(goneedl[j][i-1],goneedl[j-(1<<(i-1))][i-1]-(b[j]-b[j-(1<<(i-1))]));
            lg=i;
        }
        while(q--){
            cin>>atk>>pos>>t;
            if(pos>x[n]){
                cout<<atk<<' ';
                continue;
            }
            x[n+1]=(1ll<<62);
            x[0]=-(1ll<<62);
            L=1,R=n;
            while(L<R){
                mid=(L+R)>>1;
                if(x[mid]>=pos)R=mid;
                else L=mid+1;
            }
            L=R-1;
            LL=RR=6767;
            dir=1;
            while(t>0){//cout<<pos<<' '<<atk<<' '<<t<<' '<<dir<<endl;
                mov();
                if((!LL)&&(!RR))break;
            }//cout<<pos<<' '<<atk<<' '<<t<<' '<<dir<<endl;
            cout<<atk<<' ';//cout<<endl;
        }
        cout<<'\n';
    }

    return 0;
}
// g++ brave.cpp -o brave -std=c++14 -Wall -O2 -static
// --ignore-trailing-space
/*
0 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

*/