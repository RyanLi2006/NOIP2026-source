#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
int T,op;
int a,b;
ll ans=1e18;
int jian(int x){
	int cd=x;
    for(int i=2;i<100;i++){
		if(i==cd) break;
        while(1){
			if(x<i||x%i!=0) break;
			if(x/i!=1){
				x/=i;
			}
			else{
				break;
			}
        }
    }
    return x;
}
int find(int x,int y){
	int sd=max(x,y);
	if(x%y==0||y%x==0){
		return sd;
	}
    int nx=jian(x);
    int ny=jian(y);
    if(nx*ny>sd){
		return nx*ny;
	}
    else{
		return x*y;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>op>>T;
    while(T--){
        ans=1e18;
        cin>>a>>b;
        if(abs(a-b)==1){
			ans=a*b;
			cout<<a*b<<'\n';
			continue;
		}
        int na,nb;
        for(int i=0;i<=1000;i++){
            na=a+i;
            nb=b+i;
            ll cnt=find(na,nb);
            ans=min(ans,cnt);
        }
        cout<<ans<<"\n";
    }
}
