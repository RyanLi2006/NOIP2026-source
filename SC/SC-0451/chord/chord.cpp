#include<bits/stdc++.h>
using namespace std;
int c,t;
int zz(int x,int y){
	int z=x%y;
	if(z==0)return y;
	else zz(y,z);
} 
long long ef(long long a,long long b){
	for(int i=a/b;i>=1;i--)
		if(a%i==0&&(a/i)>b) return a/i;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        long long a,b,c,zd,zx,p,gys,ans;
        cin>>a>>b;
        zx=min(a,b);
        zd=max(a,b);
        c=zd-zx;
        if(a-b==1||b-a==1){
            ans=a*b;
            cout<<ans<<"\n";
            continue;
        }
        if(a==1||b==1||zd%zx==0||a==b) {
            cout<<zd<<"\n";
            continue;
        }
        if(c>zx) {
        	if(c%(c/zx)==0)p=c/(c/zx);
        	else p=ef(c,zx);
		}
		else {
			if(zx%c==0) p=zx;
			else p=c*(zx/c+1);
		}
		zd=zd+p-zx;
		gys=zz(zd,p);
		ans=p/gys*zd;
		cout<<ans<<"\n";
    }
    return 0;
}