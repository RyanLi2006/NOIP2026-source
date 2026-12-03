#include<bits/stdc++.h>
using namespace std;
//#define ub upper_bound
using g=long long;
g c,t,n,q,b,y,r,p,l;
void rd(g&x){
//    cin>>x;
char c=getchar();g f=1;x=0;
while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
while(c>='0'&&c<='9'){x=x*10+(c&15);c=getchar();}
x*=f;
return;
}
void ou(g x,g q){
//    if(q>0)cout<<x<<' ';
//    else cout<<x<<'\n';//<<' ';
    printf("%lld%c",x,(q>0?' ':'\n'));
return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
    rd(c);rd(t);
    while(t--){
        rd(n);rd(q);
        vector<g>a(n),x(n);
        for(g&i:a)rd(i);
        for(g&i:x)rd(i);
        while(q--){
            rd(b);rd(y);rd(r);l=y;
            auto H=upper_bound(x.begin(),x.end(),y),R=H,L=H-1,RR=x.begin(),LL=x.end();
            RT:
            H=R;
            if(R==RR&&L==LL){goto OT;}
            while(1){
                if(H>=x.end()){goto OT;}
                p=*H;
                if(r<p-l){goto OT;}
                r-=(p-l);
                l=p;
                if(a[H-x.begin()]<=b){b+=a[H-x.begin()];++H;}
                else{RR=R;R=H;goto LF;}
            }
            LF:
            H=L;
            while(1){
                if(H<x.begin()){goto OT;}
                p=*H;
                if(r<l-p){goto OT;}
                r-=(l-p);
                l=p;
                if(a[H-x.begin()]<=b){b+=a[H-x.begin()];--H;}
                else{LL=L;L=H;goto RT;}
            }
            OT:ou(b,q);
        }
    }
    return 0;
}
