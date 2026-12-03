#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll res=0,f=1; char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    res=res*10+ch-'0',ch=getchar();
    return res*f;
}

const int N=2e5+5;
int c,t;
int n,q;
ll a[N];
ll pre[N];
ll suf[N];
ll pos[N];
ll sum[N];
ll lis[N];
ll num[N];

void planA(){
    while(q--){
        ll b,y,r;
        b=read();
        y=read();
        r=read();
        //memset(vis,0,sizeof(vis));
        int p=lower_bound(pos+1,pos+n+1,y)-pos-1;

        //cout<<"pos = "<<p<<'\n';

        ll st=0;
        ll left=p,right=p+1;

        if(left>=n){
            cout<<b<<' ';
            continue;
        }
        ll last=y,op=1;

        //cout<<"test "<<r<<'\n';

        while(r>0){

            //cout<<"ops "<<r<<' '<<pos[left]<<' '<<pos[right]<<' '<<last<<'\n';

            if(op==1&&r<pos[right]-last)break;
            if(op==0&&r<last-pos[left])break;
            if(op==1&&right>n)break;
            if(op==0&&left<1)break;

            if(b+st<a[right]&&b+st<a[left])break;

            if(op==1){

                //cout<<"right\n";

                while(r>=pos[right]-last){
                    if(right>n)break;
                    r-=pos[right]-last;
                    last=pos[right];
                    if(b+st>=a[right]){
                        st=st+a[right];
                        right++;
                    }
                    else{
                        op=0;
                        break;
                    }
                }

            }
            else{

                //cout<<"left\n";

                while(r>=last-pos[left]){
                    if(left<1)break;
                    r-=last-pos[left];
                    last=pos[left];
                    if(b+st>=a[left]){
                        st=st+a[left];
                        left--;
                    }
                    else{
                        op=1;
                        break;
                    }
                    
                }

            }


        }
        cout<<b+st<<' ';
    }
}

void planB(){
    for(int i=1;i<=n;++i){
        sum[i]=a[i]-pre[i-1];
    }

    ll lenl=1;
    ll lenn=1;
    ll maxn=sum[1];
    lis[1]=1;
    num[1]=maxn;
    
    for(int i=2;i<=n;++i){
        if(sum[i]>maxn){
            maxn=sum[i];
            lis[++lenl]=i;
            num[++lenn]=maxn;
        }
    }

    while(q--){
        ll b=read();
        ll y=read();
        ll r=read();
        ll p=upper_bound(num+1,num+lenn+1,b)-num-1;
        ll p2=upper_bound(pos+1,pos+n+1,r+y)-pos-1;

        if(p==lenn)p=n;
        else p=lis[p+1]-1;

        p=min(p,p2);
        cout<<b+pre[p]<<' ';
        
    }
}

void init(){
    n=read(); q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        pre[i]=a[i]+pre[i-1];
    }
    for(int i=1;i<=n;++i){
        pos[i]=read();
    }
    suf[n+1]=0;
    pos[n+1]=a[n+1]=0;
    for(int i=n;i>=1;--i){
        suf[i]=a[i]+suf[i+1];
    }

    if(c<=14)planA();
    else planB();
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(); t=read();
    while(t--){
        init();
        cout<<'\n';
    }

    return 0;
}