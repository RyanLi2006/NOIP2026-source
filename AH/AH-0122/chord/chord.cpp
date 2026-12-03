#include<iostream>
#include<cmath>
using namespace std;
int mod(int x,int y){
    if(x%y==0) return y;
    return mod(y,x%y);
}
bool zhi(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0) return false;
    }
    return true;
}
int t,c,a[100005];
unsigned long long n,m;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        if(n<m) swap(n,m);
        int cnt=0;
        unsigned long long mn=0x3f3f3f3f3f3f3f3f;
        if(n==m) {
            cout<<n<<endl;
            continue;
        }
        for(int i=1;i<=sqrt(n-m);i++){
            if((n-m)%i==0){
                a[++cnt]=i,a[++cnt]=(n-m)/i;
            }
        }
        for(int i=1;i<=cnt;i++){
            unsigned long long x,y;
            if(n%a[i]==0) x=n/a[i];
            else x=n/a[i]+1;
            if(m%a[i]==0) y=m/a[i];
            else y=m/a[i]+1;
            mn=min(mn,x*y*a[i]);
            //cout<<a[i]<<" "<<mn<<endl;
        }
        cout<<mn<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*
        unsigned long long mn=0x3f3f3f3f3f3f3f3f,t;
        cin>>n>>m;
        if(n<m) t=n,n=m,m=t;
        A;if(n-m==1) cout<<n*m; //15
        B;else if(zhi(n-m)==true) { //15
            unsigned long long x,y;
            if(n%(n-m)==0) x=n/(n-m);
            else x=n/(n-m)+1;
            if(m%(n-m)==0) y=n/(n-m);
            else y=m/(n-m)+1;
            cout<<x<<" "<<y<<" "<<n-m<<" "<<x*y*(n-m);
        }
        for(int i=0;i<=max(n,m);i++){
            mn=min(mn,(n+i)*(m+i)/mod(max(n+i,m+i),min(n+i,m+i)));
        }//TLE 45
        ALL: 75
*/
