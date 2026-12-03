#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
    if (b==0) return a;
    int r=a%b;
    return gcd(b,r);
}
int qwe[100005];
int fen(int x){
    int ji1=1,ji2=0;
    qwe[1]=1;
    for (int i1=2;i1<=x;i1++){
        int i,f=0;
        if (i1*i1>x) i=x;
        else i=i1;
        while(x%i==0){
            f++;
            if (f==1){
                for (int j=1;j<=ji1;j++){
                    qwe[j+ji1]=i*qwe[j];
                }
                ji2=ji1;
                ji1*=2;
            }
            else{
                for (int j=1;j<=ji2;j++){
                    qwe[j+ji1]=i*qwe[j+ji1-ji2];
                }
                ji1+=ji2;
            }
            x/=i;
        }
        ji2=0;
    }
    return ji1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int x;
        if (a>b) swap(a,b);
        if (a==b){
            cout<<a<<endl;
            continue;
        }
        else if (a<=b/2){
            int y=b-a;
            int ji3=fen(y);
            sort(qwe+1,qwe+ji3+1);
            for (int k=1;k<=ji3;k++){
                //cout<<qwe[k]<<endl;
                if (qwe[k]>=a){
                    x=qwe[k]-a;
                    break;
                }
            }
            cout<<b+x<<endl;
            continue;
        }
        else{
            int y=b-a;
            if (a%y==0) cout<<a*b/gcd(a,b)<<endl;
            else{
                x=a/y*y+y-a;
                //cout<<x<<endl;
                a+=x,b+=x;
                cout<<a*b/gcd(a,b)<<endl;
            }
            continue;
        }
    }
    return 0;
}
