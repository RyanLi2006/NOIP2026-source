#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,m,l,r,d,id,T,sum;
int ma(int xx,int yy,int js){
	//cout<<xx<<' '<<yy<<' '<<js<<endl;
	if(js>100)return 1;
	if(yy%xx==0)return xx;
	else return ma(min(xx,yy-xx),max(xx,yy-xx),js+1);
}
int mi(int x,int y){
    if(y%x==0){
		int h=y/x;
		int o=min(h,x),k=max(h,x);
		//cout<<o<<' '<<k<<' '<<h<<' '<<y<<endl;
		int mn=y/ma(o,k,1);
		//cout<<ma(o,k)<<' '<<y<<' '<<o<<' '<<k<<endl;
		return mn;
	}
    else return mi(x,x*y);
}
bool check(int x){
	if(((b+x)%(a+x))==0)sum=b+x;
	else sum=mi(a+x,b+x);
    //cout<<sum<<' '<<a+x<<' '<<b+x<<' '<<endl;
    if(sum<m){
		m=sum;
		return true;
	}
	return true;
}
bool solve(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","r",stdout);
    cin>>id>>T;
    while(T--){
        cin>>a>>b;
        if(a==1||b==1){
			cout<<max(a,b)<<endl;
			continue;
		}
		if((a-b)==1||(b-a)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(solve(b-a)){
			cout<<a*b<<endl;
			continue;
		}
        l=1,r=1200;
        m=mi(min(a,b),max(a,b));
        
		for(int i=1;i<=12000;i++){
			//cout<<i<<endl;
			//cout<<i<<' ';
			check(i);
		}
        cout<<m<<endl;
    }
    return 0;
}
