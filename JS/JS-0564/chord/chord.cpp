#include<bits/stdc++.h>
using namespace std;
#define int long long
bool gb(int x, int y){
    if(x%y==0||y%x==0) return 1;
    return 0;
}
int AA(int x, int y){
    int sum=0;
    int sum1=x;
    int sum2=y;
    while(x%y!=0||y%x!=0){
        if(x%2==0&&y%2==0){
            x=x/2;
            y=y/2;
            sum=sum+1;
        }
        else if(x%3==0&&y%3==0){
            x=x/3;
            y=y/3;
            sum=sum+1;
        }
        else if(x%5==0&&y%5==0){
            x=x/5;
            y=y/5;
            sum=sum+1;
        }
        else if(x%7==0&&y%7==0){
            x=x/7;
            y=y/7;
            sum=sum+1;
        }
        else {
            if(sum==0) return x*y;
            else if(sum!=0) return x*sum2;
        }
    }
    int B=0;
    B=max(x, y);
    return B;
}
void solve(){
    int a, b;
    cin>>a>>b;
    if(a+1==b||b+1==a){
        cout<<a*b<<'\n';
        return;
    }
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int m=max(a, b);
    int n=min(a, b);
    int xx=AA(a,b);
    int BB=AA(a,b);
    if(m-n<n){
        int cs=0;
        while(1){
            xx=min(xx, AA(a, b));
            a+=1;
            b+=1;
            if(xx<BB){
                BB=xx;
            }
            else cs++;
            if(cs>100){
                cout<<BB<<'\n';
                return;
            }
        }
    }
    else{
        while(!gb(a, b)){
            a+=1;
            b+=1;
        }
        cout<<AA(a, b)<<'\n';
        return;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);


    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c, t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
