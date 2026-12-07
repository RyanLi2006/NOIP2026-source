#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int nm(int a,int b){
    if(b==0)return a;
    nm(b,a%b);
}
void emm(){
    if(a==1||a==b){cout<<b<<endl;return;}
    if(b==a+1){cout<<a*b<<endl;return;}
    long long mid=nm(a,b),kd=b-a,ans;
    while(kd%2==0&&kd/2>=a)kd/=2;
    if(mid==a){cout<<b<<endl;return;}
    long long a1=kd*(a/kd+1),b1=b+(a1-a);
    if(a%kd==0)a1=a,b1=b;
    if(b1%a1==0){cout<<b1<<endl;return;}
    ans=a1*b1/kd;
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        emm();
    }
    return 0;
}
