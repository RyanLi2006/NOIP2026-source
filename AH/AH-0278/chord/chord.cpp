#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long g(long long m,long long n){
    if(max(m,n)%min(m,n)==0){
        return max(m,n);
    }else{
		return m*n;
	}
}
long long f(long long x,long long y){
    long long minn=x*y;
    for(int i=0;i<=max(x,y);i++){
        minn=min(minn,g(x+i,y+i));
    }
    return minn;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        cout<<f(a,b)<<endl;
    }
    return 0;
}
