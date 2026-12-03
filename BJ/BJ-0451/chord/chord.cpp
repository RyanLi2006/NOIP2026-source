#include<bits/stdc++.h>
using namespace std;

int c,t;
int a,b;
queue<int> q;

int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}

long long lcm(int a,int b){
    return a/gcd(a,b)*1ll*b;
}

bool isP(int x){
    if(x<=1) return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}

void Ps(int x){
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            q.push(i);
            q.push(x/i);
        }
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a>b) swap(a,b);
        int ab=abs(a-b);
        if((10<=c and 12>=c) or ab==1){
            cout << 1ll*a*b << '\n';
        }
        else if((16<=c and 18>=c) or isP(ab)){
            int mini=((a-1)/ab)+1;
            int minx=mini*ab-a;
            a+=minx;
            b+=minx;
            cout << lcm(a,b) << '\n';
        }
        else if(a==b) cout << a << '\n';
        else{
            Ps(ab);
            long long ans=1e18;
            while(!q.empty()){
                int f=q.front();
                q.pop();
                int mini=((a-1)/f)+1;
                int minx=mini*f-a;
                ans=min(ans,lcm(a+minx,b+minx));
            }
            cout << ans << '\n';
        }
    }
}
