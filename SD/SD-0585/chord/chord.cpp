#include<bits/stdc++.h>
#define int long long
using namespace std;
bool iszhi(int x){
	if(x==1){
		return false;
	}
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b,tmpa=0,tmpb=0;
		cin>>a>>b;
		int tmp1=a,tmp2=b;
		//cout<<a<<" "<<b<<"\n";
		int cnta=0,cntb=0;
		while(tmp1!=0){
			int num=tmp1%10;
			if(num==0){
				cnta++;
			}else{
				tmpa=tmpa*10+num;
			}
			tmp1/=10;
		}while(tmp2!=0){
			int num=tmp2%10;
			if(num==0){
				cntb++;
			}else{
				tmpb=tmpb*10+num;
			}
			tmp2/=10;
		}
		int cnt=max(cnta,cntb);
		//cout<<cnta<<" "<<cntb<<"\n";
		if(a==b){
			cout<<a<<"\n";
		}else{
			int mx2=max(tmpa,tmpb);
			int mn2=min(tmpa,tmpb);
			int tmp3=1e18;
			if(mx2%mn2==0){
				tmp3=mx2*(int)(pow(10,cnt));
			}
			int mx=max(a,b);
			int mn=min(a,b);
			int cha=mx-mn; 
			if(iszhi(cha)){
				cout<<min(tmp3,mx+(cha-mn))<<"\n";
				continue;
			}
			bool fl2=false;
			for(int i=1;i<=cha;i++){
				if((mx+i)%(mn+i)==0){
					cout<<min(mx+i,tmp3)<<"\n";
					fl2=true;
					break;
				}
			}
			if(!fl2){
				cout<<min((mx*mn),tmp3)<<"\n";
			}
		}
	}
	//999000 
	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000

*/
