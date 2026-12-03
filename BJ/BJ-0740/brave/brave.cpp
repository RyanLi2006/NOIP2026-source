#include<bits/stdc++.h>
using namespace std;

int A[500005];
int a[500005];
long long x[500005];
int n,q;

int sch(long long y){
    int l=0,r=n+1;
    while(r-l>1){
        int mid=(l+r)/2;
        if(x[mid]<y){
            l=mid;
        }else{
            r=mid;
        }
    }
    return r;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin >> C >> T;
    for(int i=1;i<=T;i++){
        cin >> n >> q;
        for(int j=1;j<=n;j++){
            cin >> A[j];
        }
        for(int j=1;j<=n;j++){
            cin >> x[j];
        }
        x[0]=-1000000009;
        x[n+1]=1000000009;
        for(int j=1;j<=q;j++){
            for(int k=1;k<=n;k++){
                a[k]=A[k];
            }
            long long b,r; long long y;
            cin >> b >> y >> r;
            int p=sch(y);
            bool face=1;
            int turn=0;
            while(r>=abs(x[p]-y)){
                r-=abs(x[p]-y);
                y=x[p];
                if(b>=a[p]){
                    turn=0;
                    b+=a[p];
                    a[p]=0;
                    while(a[p]==0 && face==1 && p<n+1) p++;
                    while(a[p]==0 && face==0 && p>0) p--;
                    if(face==1 && p==n+1) break;
                    if(face==0 && p==0) break;
                }else{
                    turn++;
                    if(face==1){
                        face=0;
                        p--;
                        while(a[p]==0 && p>0) p--;
                    }else{
                        face=1;
                        p++;
                        while(a[p]==0 && p<n-1) p++;
                    }
                    if(face==1 && p==n+1) break;
                    if(face==0 && p==0) break;
                    if(turn == 2) break;
                }
            }
            cout << b;
            if(j<q) cout << " ";
        }
        cout << endl;
    }
    return 0;
}
