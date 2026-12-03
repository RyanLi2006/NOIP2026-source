#include<bits/stdc++.h>
using namespace std;
#define int long long
int op,T,n,Q,s[200003],a[200003],b[200003],l,r,z,k,t,zz;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);    
    cin>>op>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }  
        while(Q--){
            cin>>z>>k>>t;
            r=upper_bound(b+1,b+1+n,k)-b;
            l=r-1;
            int f=0;
            zz=0;
            while(t>=0){
                if(r==n+1&&f==0||l==0&&f==1||zz==2){
                    break;
                }
                if(f==0){
                    int ll=r-1,rr=n;
                    while(ll<rr){
                        int mid=(ll+rr+1)/2;
                        if(z>=s[mid]-s[r-1]&&t>=b[mid]-k){
                            ll=mid;
                        }else{
                            rr=mid-1;
                        }
                    }
                    if(ll!=r-1){
                        t-=b[ll+1]-k;
                        k=b[ll+1];
                        z+=s[ll]-s[r-1];
                        r=ll+1;
                        if(z<a[r]){
                            f=1;
                        }
                        zz=0;
                    }else{
                        t-=b[ll+1]-k;
                        k=b[ll+1];
                        f=1;
                        zz++;
                    }
                }else{
                    int ll=1,rr=l+1;
                    while(ll<rr){
                        int mid=(ll+rr)/2;
                        if(z>=s[l]-s[mid-1]&&t>=k-b[mid]){
                            rr=mid;
                        }else{
                            ll=mid+1;
                        }
                    }
                    if(ll!=l+1){
                        t-=k-b[ll-1];
                        k=b[ll-1];
                        z+=s[l]-s[ll-1];
                        l=ll-1;
                        if(z<a[l]){
                            f=0;
                        }
                        zz=0;
                    }else{
                        t-=k-b[ll-1];
                        k=b[ll-1];
                        f=0;
                        zz++;
                    }
                }
            }
            cout<<z<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

//g++ brave.cpp -o brave -O2 -std=c++14 -static
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/