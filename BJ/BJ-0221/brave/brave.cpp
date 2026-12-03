#include<bits/stdc++.h>
using namespace std;

#define int long long

const int MAXN=5e5+5;

int n,q;
int b,y,tt,now;
int a[MAXN],pos[MAXN];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];

        for(int i=1;i<=n;i++)   cin>>pos[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>tt;
            //findpos
            int nl=1,nr=n+1;
            while(nl<nr){
                int mid=(nl+nr)>>1;
                if(pos[mid]>=y)  nr=mid;
                else nl=mid+1;
            }
            int flag=0,now=y,nowl=nl-1,nowr=nr;/*
            for(int j=nl;j<=n;j++){
                if(pos[j]-y>tt){tt=0;break;}
                if(a[j]>b){tt-=2*(pos[j]-y);nowr=j;break;}
                b+=a[j];
                if(j==n)    flag=1;
            }
            if(flag==1){cout<<b<<' ';continue;}
            if(t<=0){cout<<b<<' ';continue;}
            flag=0;
            for(int j=nl-1;j>=1;j--){
                if(y-pos[j]>tt){tt=0;break;}
                if(a[j]>b){tt-=2*(y-pos[j]);nowl=j;break;}
                b+=a[j];
                if(j==1)    flag=1;
            }
            if(flag==1){cout<<b<<' ';continue;}
            if(t<=0){cout<<b<<' ';continue;}*/
            while(tt>0){
                int tmpr=nowr,tmpl=nowl;
                while(nowr<=n){
                    if(pos[nowr]-now>tt){tt=0;break;}
                    tt-=pos[nowr]-now;
                    now=pos[nowr];
                    if(b>=a[nowr])    b+=a[nowr],nowr++;
                    else break;
                }
                if(nowr>n)  break;
                while(nowl>=1){
                    if(now-pos[nowl]>tt){tt=0;break;}
                    tt-=now-pos[nowl];
                    now=pos[nowl];
                    if(b>=a[nowl])    b+=a[nowl],nowl--;
                    else break;
                }
                if(nowl<1)  break;
                if(nowl==tmpl && nowr==tmpr)    break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
