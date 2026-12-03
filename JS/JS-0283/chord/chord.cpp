// Chord
// chord.cpp
#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef signed long long sll;

constexpr ull DET=1e1;
bool isp[DET];
vector<ull> primes;
void initisp(){
    for(ull i=2;i<=DET;i++){
        if(!isp[i]){
            for(ull j=i;j<=DET;j+=i)isp[j]=true;
            primes.push_back(i);
        }
    }
}

int c,t;
ull a,b;
ull ugcd(ull x,ull y){
    ull tx=x;
    while(x){
        tx=x;
        x=y%x;
        y=tx;
    }
    return y;
}
ull ulcm(ull x,ull y){
    return x/ugcd(x,y)*y;
}
ull umin(ull x,ull y){
    return x>y?y:x;
}
ull umax(ull x,ull y){
    return x>y?x:y;
}
ull solve(ull x,ull y){
    if(x<y)return solve(y,x);
    ull rg=x-y;
    //TODO: 特殊性质 C:|a − b| 为质数 ?
    
    ull ans=9223372036854775807;
    ull rw=ugcd(x,y);
    ull st=rw;
    ull t=rg/st;
    ull ed=t*st;
    for(ull i=0;i<=ed;i+=st){
        rw=ugcd(x+i,y+i);
        ans=umin(ans,(x+i)/rw*(y+i));
        if(st>rw){
            return ans;
        }
        st=rw;
    }
    return ans;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    initisp();
    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>a>>b;
        cout<<solve(a,b)<<endl;
    }
    return 0;
}
