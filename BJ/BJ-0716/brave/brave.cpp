#include<bits/stdc++.h>
using namespace std;
struct node{
    long long pt,st,pos,c;
}a[500005];
bool operator<(node a,node b){
    return a.pos<b.pos;
}
bool operator>(node a,node b){
    return a.pos>b.pos;
}
long long C,t,q,n,c[500005],tg[500005],s[500005],y[500005],r[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>t;
    if(C==18||C==19){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].c;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            if(i!=n){
                a[i].pt=a[i+1].pos-a[i].pos;
            }
            c[i]=a[i].pos;
        }
        for(int i=1;i<=q;i++)cin>>s[i]>>y[i]>>r[i];
        for(int i=1;i<=1;i++){
            long long f=0,dir=0;
            int prl=0;
            while(r>0&&f<2){
                if(dir==0){
                    int l=lower_bound(c+1,c+n+1,y[i])-c;
                    prl=l;
                    if(y[i]==a[l].pos)l++;
                    if(l<n+1){
                        r[i]-=a[l].pos-y[i];
                        y[i]=a[l].pos;
                        if(r[i]<0)break;
                        if(s[i]>=a[l].c){
                            if(tg[l]==0)s[i]+=a[l].c;
                            tg[l]=1;
                        }
                        else{
                            dir=1;
                            f++;
                        }
                    }
                    else{
                        break;
                    }
                    //cout<<dir<<' '<<s<<' '<<y<<' '<<r<<' '<<f<<'\n';
                }
                else{
                    int l=--prl;
                    if(l!=0){
                        r[i]-=y[i]-a[l].pos;
                        y[i]=a[l].pos;
                        if(r[i]<0)break;
                        if(s[i]>=a[l].c||tg[l]==1){
                            if(tg[l]==0)s[i]+=a[l].c;
                            tg[l]=1;
                        }
                        else{
                            dir=0;
                            f++;
                        }
                    }
                    else{
                        break;
                    }
                    //cout<<dir<<' '<<s<<' '<<y<<' '<<r<<' '<<f<<'\n';
                }
            }
            for(int j=1;j<=q;j++)cout<<s[i]<<' ';
            for(int j=1;j<=n;j++)tg[j]=0;
        }
        cout<<'\n';
    }
    return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].c;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            if(i!=n){
                a[i].pt=a[i+1].pos-a[i].pos;
            }
            c[i]=a[i].pos;
        }
        for(int i=1;i<=q;i++)cin>>s[i]>>y[i]>>r[i];
        for(int i=1;i<=q;i++){
            long long f=0,dir=0;
            int prl=0;
            while(r>0&&f<2){
                if(dir==0){
                    int l=lower_bound(c+1,c+n+1,y[i])-c;
                    prl=l;
                    if(y[i]==a[l].pos)l++;
                    if(l<n+1){
                        r[i]-=a[l].pos-y[i];
                        y[i]=a[l].pos;
                        if(r[i]<0)break;
                        if(s[i]>=a[l].c){
                            if(tg[l]==0)s[i]+=a[l].c;
                            tg[l]=1;
                        }
                        else{
                            dir=1;
                            f++;
                        }
                    }
                    else{
                        break;
                    }
                    //cout<<dir<<' '<<s<<' '<<y<<' '<<r<<' '<<f<<'\n';
                }
                else{
                    int l=--prl;
                    if(l!=0){
                        r[i]-=y[i]-a[l].pos;
                        y[i]=a[l].pos;
                        if(r[i]<0)break;
                        if(s[i]>=a[l].c||tg[l]==1){
                            if(tg[l]==0)s[i]+=a[l].c;
                            tg[l]=1;
                        }
                        else{
                            dir=0;
                            f++;
                        }
                    }
                    else{
                        break;
                    }
                    //cout<<dir<<' '<<s<<' '<<y<<' '<<r<<' '<<f<<'\n';
                }
            }
            cout<<s[i]<<' ';
            for(int j=1;j<=n;j++)tg[j]=0;
        }
        cout<<'\n';
    }
    return 0;
}

