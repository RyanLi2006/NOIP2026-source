#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
//a>=b
ull s,ans;
ull gcd(ull a,ull b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
ull calculate(ull a,ull b){
    ull g = gcd(a,b);
    ull res = a*b/g;
    return res;
}
ull solve(ull a,ull b,ull s){
    ull minN = calculate(a,b);
    priority_queue<ull> pq;
    for(int i=1;i<=sqrt(s);i++){
        if(s%i==0){
            if(s==i*i){
                pq.push(i);
            }
            else{
                pq.push(i);
                pq.push(s/i);
            }
        }
    }
    while(!pq.empty()){
        ull k = pq.top();pq.pop();
        if(k>=b){
            ull sub = k-b;
            minN = min(minN,calculate(a+sub,b+sub));
        }
        else{
            ull sub = k-(b%k);
            minN = min(minN,calculate(a+sub,b+sub));
        }
    }
    return minN;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ull n1,n2,a,b;
    int c,t;
    cin >> c >> t;
    for(int i=0;i<t;i++){
        cin >> n1 >> n2;
        if(n1>=n2){
            a=n1;b=n2;
        }
        if(n1<n2){
            a=n2;b=n1;
        }
        s = a-b;
        if(s==1){
            ans = a*b;
            cout << ans << endl;
            continue;
        }
        ans = solve(a,b,s);
        cout << ans << endl;
    }
    return 0;
}
