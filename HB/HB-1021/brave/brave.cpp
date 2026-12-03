#include<iostream>
#include<limits.h>
using namespace std;

const long long N=5e5+5;
long long c,T;
long long n,q;
long long a[N];
long long x[N];
long long b,y,r;

struct node{
    long long L,R;
    bool v;// true -> zheng | false -> fan
};


void test(){
    cin>>b>>y>>r;
    //ti mu jue ding L R yan ge bu tong
    node vec;
    vec.R=lower_bound(x,x+n+1,y)-x;
    vec.L=vec.R-1;
    vec.v=true;
    while(r){
        long long to;

        if(vec.v)to=vec.R;
        else to=vec.L;

        if(1>to||to>n)break;

        long long dis=abs(x[to]-y);
        if(dis>r)break;
        r-=dis;

        // cout<<L<<" "<<R<<" "<<to<<" "<<dis<<"\n";

        if(vec.v)y+=dis;
        else y-=dis;

        if(b>=a[to]){
            b+=a[to];
            if(vec.v)++vec.R;
            else--vec.L;
        }
        else if(b<a[vec.L]&&b<a[vec.R])break;
        else vec.v^=1;
    }
    cout<<b<<" ";
}

void yangli(){
    cin>>n>>q;
    for(long long i=1;i<=n;++i)cin>>a[i];
    for(long long i=1;i<=n;++i)cin>>x[i];
    x[0]=LONG_LONG_MIN;
    x[n+1]=LONG_LONG_MAX;
    a[0]=LONG_LONG_MAX;
    a[n+1]=LONG_LONG_MAX;
    // cout<<"-------------------------\n";
    while(q--)test();
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        yangli();
        cout<<"\n";
    }
    return 0;
}