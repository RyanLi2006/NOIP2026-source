#include <bits/stdc++.h>
using namespace std;
int c,t;
int a,b;
long long aa(int x,int y){
    if(x<y) swap(x,y);
    int z=x-y;
    while(z>0&&y>1){
        x=y,y=z;
        if(x<y) swap(x,y);
        z=x-y;
    }
    return y;
}
long long chord(long long x,long long y){
    if(y%x==0) return y;
    else if(x*2<y){//
       long long l=1,r=y,ans=0;
       while(l<r){
            long long m=(l+r)/2;
            long long z=y-m*x;
            if(z>0&&z%(m-1)==0)
                ans=z/(m-1),l=m+1;
            else if(m*(x+z)<y+z&&z>0)
                l=m+1;
            else r=m;
        }
        if(ans!=0) return y+ans;
    }
    return x*y/aa(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
;       cout<<chord(a,b)<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
