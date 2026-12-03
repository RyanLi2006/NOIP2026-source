#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=6e5+5;

int n,q;
int f[N],a[N],x[N];
int A[N],X[N];
void solve1(){
    cin>>n>>q;
    memset(a,0,sizeof(a));
    memset(x,0,sizeof(x));
    for(int i=1;i<=n;i++){
        cin>>A[i];
    }
    for(int i=1;i<=n;i++){
        cin>>X[i];
    }    
    while(q--){
        for(int i=1;i<=n;i++) a[i]=A[i],x[i]=X[i];
        memset(f,-1,sizeof(f));
        int b,y,r;
        cin>>b>>y>>r;
        int left=1,right=n,near=n+1;
        if(x[n]<y){
            cout<<b<<" ";
            continue;
        }
        while(left<right){
            int mid=(left+right)>>1;
            if(x[mid]>=y){
                right=mid;
            }
            else left=mid+1;
        }
        near=left;
        
        // cout<<near<<" ";

        if(r<x[near]-y){
            cout<<b<<" ";
            continue;
        }

        r-=x[near]-y;
        int dir=1,locate=near;
        int tmp=b;
        while(r>=0&&locate>=1&&locate<=n){   
            if(a[locate]<=tmp&&f[locate]==-1){
                f[locate]=tmp;
                tmp+=a[locate];
                a[locate]=0;
                int pre=locate;
                locate+=dir;
                r-=abs(x[pre]-x[locate]);
                continue;
            }
            else if(a[locate]>tmp){
                if(f[locate]!=tmp){
                    f[locate]=tmp;
                    int pre=locate;
                    dir*=-1;
                    locate+=dir;
                    r-=abs(x[pre]-x[locate]);
                    continue;
                }
                else{
                    break;
                }
            }
            else{
                f[locate]=tmp;
                int pre=locate;
                locate+=dir;
                r-=abs(x[pre]-x[locate]);
            }
        }
        cout<<tmp<<" ";
    }

    cout<<"\n";
    return;
}

void solve2(){
    cin>>n>>q;
    memset(a,0,sizeof(a));
    memset(x,0,sizeof(x));
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }   

    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        if(x[n]<y){
            cout<<b<<" ";
            continue;
        }
        int left=1,right=n,near=n+1;
        while(left<right){
            int mid=(left+right)>>1;
            if(x[mid]>=y){
                right=mid;
            }
            else left=mid+1;
        }
        near=left;
        memset(f,0,sizeof(f));
        int dir=1,tmp=b;
        while(r--){
            y+=dir;
            // cout<<near<<" ";
            if(y==x[near]){
                if(a[near]<=tmp){
                    if(!f[near]) tmp+=a[near];
                    f[near]=1;
                    near+=dir;
                }
                else{
                    dir*=-1;
                    near+=dir;
                }
            }
        }
        std::cout<<tmp<<" ";
    }
    cout<<"\n";
    return;
}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int T=1,c;
    cin>>c>>T;
    while(T--){
        if(c>=4&&c<=5) solve1();
        else solve2();
    }

    return 0;
}