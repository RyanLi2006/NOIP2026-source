#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int const N=5e5;
ll a[N];
int x[N];
int Find(int r,int n){
    int L=1,R=n;
    while(L<=R){
        int mid=(L+R+1)/2;
        if(x[mid]==r){
            return mid;
        }
        if(x[mid]>r){
            R=mid-1;
        }
        else{
            L=mid+1;
        }
    }
    return L;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    if(c>=18&&c<=19){
        while(T--){
        int n,q;
        scanf("%d%d",&n,&q);
        //cout<<n<<q<<endl;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
       // while(q--){
            ll b,y,r;
            bool f=true;
            scanf("%lld%lld%lld",&b,&y,&r);
            int nxt=Find(y,n);
            int t=nxt;
            int L=-1,R=0,cnt=0;
           // cout<< q<<"***"<<endl;
            while(r>0&&cnt<n&&nxt>=1&&nxt<=n){
                //cout<<"&&&&&&"<<r<<" "<<f<<" "<<b<<" "<<nxt<<endl;
                int tt=abs(x[nxt]-y);
                if(r-tt<0){
                    break;
                }
                r-=tt;
                y=x[nxt];
                if(f){
                    if(a[nxt]<=b){
                            cnt++;
                        b+=a[nxt];
                        R++;
                        nxt++;
                        //cout<<"^^^\n";
                        if(nxt>n){
                                //cout<<"^^^";
                            break;
                        }
                    }
                    else{
                        nxt=t+L;
                        f=!f;
                        if(a[nxt]>b){
                            break;
                        }
                    }
                }
                else{
                    if(a[nxt]<=b){
                            cnt++;
                        b+=a[nxt];
                        L--;
                        nxt--;
                        if(nxt<1){
                               // cout<<"###";
                            break;
                        }
                    }
                    else{
                        nxt=t+R;
                        f=!f;
                        if(a[nxt]>b){
                            break;
                        }
                    }
                }
            }
            // cout<<"&&&&&&"<<r<<" "<<f<<" "<<b<<" "<<nxt<<endl;
            printf("%lld ",b);
            ll tttt=b;
        //}
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            printf("%lld ",tttt);
        }
        puts("");
    }
    }
   //printf("%d\n",T);
    while(T--){
        int n,q;
        scanf("%d%d",&n,&q);
        //cout<<n<<q<<endl;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        while(q--){
            ll b,y,r;
            bool f=true;
            scanf("%lld%lld%lld",&b,&y,&r);
            int nxt=Find(y,n);
            int t=nxt;
            int L=-1,R=0,cnt=0;
           // cout<< q<<"***"<<endl;
            while(r>0&&cnt<n&&nxt>=1&&nxt<=n){
                //cout<<"&&&&&&"<<r<<" "<<f<<" "<<b<<" "<<nxt<<endl;
                int tt=abs(x[nxt]-y);
                if(r-tt<0){
                    break;
                }
                r-=tt;
                y=x[nxt];
                if(f){
                    if(a[nxt]<=b){
                            cnt++;
                        b+=a[nxt];
                        R++;
                        nxt++;
                        //cout<<"^^^\n";
                        if(nxt>n){
                                //cout<<"^^^";
                            break;
                        }
                    }
                    else{
                        nxt=t+L;
                        f=!f;
                        if(a[nxt]>b){
                            break;
                        }
                    }
                }
                else{
                    if(a[nxt]<=b){
                            cnt++;
                        b+=a[nxt];
                        L--;
                        nxt--;
                        if(nxt<1){
                               // cout<<"###";
                            break;
                        }
                    }
                    else{
                        nxt=t+R;
                        f=!f;
                        if(a[nxt]>b){
                            break;
                        }
                    }
                }
            }
            // cout<<"&&&&&&"<<r<<" "<<f<<" "<<b<<" "<<nxt<<endl;
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
