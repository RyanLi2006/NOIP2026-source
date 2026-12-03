#include <iostream>
#include <algorithm>
using namespace std;

typedef long long LL;

LL c,T;
LL lg[500010];
LL a[500010];
LL x[500010];
LL s1[500010];
LL s2[500010];
LL d1[500010];
LL d2[500010];
LL st1[500010][20];
LL st2[500010][20];

LL query1(LL l,LL r){
    LL tmp=lg[r-l+1];
    return max(st1[l][tmp],st1[r-(1<<tmp)+1][tmp]);
}

LL query2(LL l,LL r){
    LL tmp=lg[r-l+1];
    return max(st2[l][tmp],st2[r-(1<<tmp)+1][tmp]);
}

LL read(){
    char t;
    LL ans=0;
    LL c=1;
    while(true){
        t=getchar();
        if('0'<=t && t<='9'){
            ans=t-'0';
            break;
        }else if(t=='-'){
            c=-1;
            break;
        }
    }
    while(true){
        t=getchar();
        if(!('0'<=t && t<='9')){
            break;
        }
        ans=ans*10+t-'0';
    }
    return ans*c;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    lg[0]=-1;
    for(LL i=1;i<=500000;i++){
        lg[i]=lg[i/2]+1;
    }
    c=read();
    T=read();
    // LL cnt=0;
    while(T--){
        // cnt++;
        LL n=read(),q=read();
        for(LL i=1;i<=n;i++){
            a[i]=read();
            s1[i]=s1[i-1]+a[i];
            d1[i]=a[i]-s1[i-1];
        }
        // if(cnt==72){
        //     cerr<<a[1]<<' '<<a[2]<<" "<<a[3]<<'\n';
        // }
        a[n+1]=s2[n+1]=0;
        for(LL i=n;i>=1;i--){
            s2[i]=s2[i+1]+a[i];
            d2[i]=a[i]-s2[i+1];
            st1[i][0]=d1[i];
            st2[i][0]=d2[i];
        }
        for(LL j=1;j<20;j++){
            for(LL i=1;i<=n-(1<<j)+1;i++){
                st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
            }
        }
        for(LL i=1;i<=n;i++){
            x[i]=read();
        }
        for(LL i=1;i<=q;i++){
            LL b=read();
            LL y=read();
            LL t=read();
            LL l=lower_bound(x+1,x+n+1,y)-x-1;
            LL r=l+1;
            LL ll,rr,ans,mid;
            while(true){
                // cerr<<l<<" "<<r<<' '<<t<<'\n';
                if(r>n || a[r]>b && l>=1 && a[l]>b || (t-=x[r]-y)<0){
                    break;
                }
                LL bb=r;
                if(a[r]<=b){
                    ll=r+1;
                    rr=n;
                    ans=r;
                    while(ll<=rr){
                        mid=(ll+rr)/2;
                        if(x[mid]-x[r]<=t && query1(r+1,mid)+s1[r-1]<=b){
                            ans=mid;
                            ll=mid+1;
                        }else{
                            rr=mid-1;
                        }
                    }
                    t-=LL(x[ans+1]-x[r])*2;
                    b+=s1[ans]-s1[r-1];
                    r=ans+1;
                }
                if(r>n || l<1 || (t-=x[bb]-x[l])<0){
                    break;
                }
                bb=l;
                if(a[l]<=b){
                    rr=l-1;
                    ll=1;
                    ans=l;
                    while(ll<=rr){
                        mid=(ll+rr)/2;
                        if(x[l]-x[mid]<=t && query2(mid,l-1)+s2[l+1]<=b){
                            ans=mid;
                            rr=mid-1;
                        }else{
                            ll=mid+1;
                        }
                    }
                    t-=LL(x[l]-x[ans-1])*2;
                    b+=s1[l]-s1[ans-1];
                    l=ans-1;
                }
                if(l<1 || (t-=y-x[bb])<0){
                    break;
                }
            }
            cout<<b<<' ';
            // cerr<<"---\n";
        }
        // cerr<<"===\n";
        cout<<'\n';
    }
    return 0;
}
//:|
