#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(int &a){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return a=x*f;
}
const int N=5e5+10;
int n,m,q,ans;
int x[N],a[N];
int la[N],ne[N];
int s[N];
int cnt=0;
void solve(int d){
    la[ne[d]]=la[d];
    ne[la[d]]=ne[d];
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    read(c),read(t);
    if(c>=15&&c<=17){
        while(t--){
            int ma=0;
            for(int i=1;i<=n;i++){
                read(a[i]);
                ma=max(ma,a[i]);
                s[i]=s[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                read(x[i]);
            }
            while(q--){
                a[n]=n-1;
                ne[n]=-1;
                ne[1]=2;
                la[1]=-1;
                for(int i=2;i<n;i++){
                    la[i]=i-1;
                    ne[i]=i+1;
                }
                int b,y,r;
                read(b),read(y),read(r);
                int p=1;
                int d=0;
                for(int i=1;i<=n;i++){
                    if(x[i]>=y){
                        d=i;
                        break;
                    }
                }
                if(d==0){
                    cout<<b<<" ";
                    continue;
                }
                int now=x[d]-y;
                if(now>r){
                    cout<<b<<" ";
                    continue;
                }
                if(b>=a[d]){
                    b+=a[d];
                    solve(d);
                }
                else p=0;
                if(now==r){
                    cout<<b<<" ";
                    continue;
                }
                while(now<=r&&p==1){
                    if(p==0)break;
                    int f1=1;
                    while(now<=r&&p==1){
                        if(b>=ma){
                            int id;
                            for(int i=d+1;i<=n;i++){
                                now+=x[i]-x[i-1];
                                if(now>r){
                                    id=i-1;
                                    break;
                                }
                            }
                            b+=s[id]-s[d];
                            break;
                        }
                        if(ne[d]==-1){
                            break;
                        }
                        if(b>=a[ne[d]]){
                            now+=x[ne[d]]-x[d];
                            if(now>r)break;
                            d=ne[d];
                            solve(d);
                            b+=a[d];
                            f1=0;
                        }
                        else{
                            now+=x[ne[d]]-x[d];
                            if(now>=r)break;
                            d=ne[d];
                            p=0;
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }
    while(t--){
        read(n),read(q);
        for(int i=1;i<=n;i++){
            read(a[i]);
        }
        for(int i=1;i<=n;i++){
            read(x[i]);
        }
        while(q--){
            la[n]=n-1;
            ne[n]=-1;
            ne[1]=2;
            la[1]=-1;
            for(int i=2;i<n;i++){
                la[i]=i-1;
                ne[i]=i+1;
            }
            int b,y,r;
            read(b),read(y),read(r);
            int p=1;
            int d=0;
            for(int i=1;i<=n;i++){
                if(x[i]>=y){
                    d=i;
                    break;
                }
            }
            if(d==0){
                cout<<b<<" ";
                continue;
            }f2)break;
                
            }
            cout<<b<<" ";
        }
        cout<<"\n";
                cout<<b<<" ";
                continue;
            }
            if(b>=a[d]){
                b+=a[d];
                solve(d);
            }
            else p=0;
            if(now==r){
                cout<<b<<" ";
                continue;
            }
            while(now<=r){
                int f1=1,f2=1;
                while(now<=r&&p==1){
                    if(ne[d]==-1){
                        break;
                    }
                    if(b>=a[ne[d]]){
                        now+=x[ne[d]]-x[d];
                        if(now>r)break;
                        d=ne[d];
                        solve(d);
                        b+=a[d];
                        f1=0;
                    }
                    else{
                        now+=x[ne[d]]-x[d];
                        if(now>=r)break;
                        d=ne[d];
                        p=0;
                    }
                }
                
                while(now<=r&&p==0){
                    if(la[d]==-1){
                        break;
                    }
                    if(b>=a[la[d]]){
                        now+=abs(x[d]-x[la[d]]);
                        if(now>r)break;
                        d=la[d];
                        solve(d);
                        
                        b+=a[d];
                        f2=0;
                       f2)break;
                
            }
            cout<<b<<" ";
        }
        cout<<"\n";f2)break;
                
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}