#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int gcd(int a,int b){
    if (b==0)return a;
    else return gcd(b,a%b);
}
ll mn;
void solve(int i,int a,int b){
    int s=i-(a%i);
    int na=a+s,nb=b+s;
    mn=min(mn,1ll*na/gcd(na,nb)*nb);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        int a,b;
        scanf("%d%d",&a,&b);
        if (a<b)swap(a,b);
        mn=1ll*a/gcd(a,b)*b;
        for (int i=1;i<=sqrt(a-b);i++){
            if ((a-b)%i!=0)continue;
            solve(i,a,b);
            if (i*i!=(a-b))solve((a-b)/i,a,b);
        }
        cout<<mn<<"\n";
    }
    return 0; 
}
