#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;

struct guai{
    int a,x;
};

int n,q,T,b,y,r,pos,p[maxn],L,R,cur,c,sum[maxn],maxs,maxl,maxr;
guai a[maxn];
bool flag;

bool cmp(guai x,guai y){
    return x.x<y.x;
}

int bs1(int pos,int ti){
    int l=pos-1,r=n+1,mid;
    while(l+1<r){
        mid=(l+r)/2;
        if(p[mid]-p[pos]<=ti){
            l=mid;
        }else{
            r=mid;
        }
    }
    return l;
}

int bs2(int pos,int ti){
    int l=0,r=pos+1,mid;
    while(l+1<r){
        mid=(l+r)/2;
        if(p[pos]-p[mid]<=ti){
            r=mid;
        }else{
            l=mid;
        }
    }
    return r;
}

void work(){
    cin>>n>>q;
    maxs=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].a;
        maxs=max(maxs,a[i].a);
    }
    for(int i=1;i<=n;i++){
        cin>>a[i].x;
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        p[i]=a[i].x;
        sum[i]=sum[i-1]+a[i].a;
    }
    while(q--){
        cin>>b>>y>>r;
        pos=lower_bound(p+1,p+1+n,y)-p;
        if(r<p[pos]-y){
            //cout<<"!";
            cout<<b;
            if(q)cout<<' ';
            continue;
        }
        R=pos;
        L=pos-1;
        //cout<<pos<<' '<<a[R].a<<' '<<;
        while(1){
            flag=0;
            while(b>=a[R].a&&R<=n&&r>=abs(y-a[R].x)){
                r-=abs(y-a[R].x);
                b+=a[R].a;
                y=a[R].x;
                if(b>=maxs){
                    b+=sum[bs1(R,r)]-sum[R];
                    R=n+1;
                    break;
                }
                R++;
                flag=1;
            }
            r-=abs(y-a[R].x);
            y=a[R].x;
            if(r<=0||R>n){
                break;
            }
            while(b>=a[L].a&&L>=1&&r>=abs(y-a[L].x)){
                r-=abs(y-a[L].x);
                b+=a[L].a;
                y=a[L].x;
                if(b>=maxs){
                    b+=sum[L-1]-sum[bs2(L,r)-1];
                    L=0;
                    break;
                }
                L--;
                flag=1;
            }
            r-=abs(y-a[L].x);
            y=a[L].x;
            if(r<=0||L<1||!flag){
                break;
            }
        }
        cout<<b;
        if(q){
            cout<<' ';
        }
    }
    cout<<'\n';
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        work();
    }
    return 0;
}
