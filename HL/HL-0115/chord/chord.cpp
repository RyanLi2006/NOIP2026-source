#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,t,n,minnn=LLONG_MAX-1,minn=LLONG_MAX-1;
int targe,cha,ld,ans;
inline int lcm(int a,int b){
	return (a/(int)(__gcd(a,b)))*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		//cout<<"进行下一轮\n";
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}if(a<b){
			swap(a,b);
		}
		if(a-b==1){//特殊A
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b<=5000000){
			//cout<<"暴力\n";
			int tempx=0;n=a-b;
			minn=LLONG_MAX-1;
			for(int x=0;x<n;x++){
				if(minn>lcm(a+x,b+x)){
					tempx=x;
					minn=lcm(a+x,b+x);
					//cout<<"temp"<<minn<<endl;
				}
			}//cout<<"x:"<<tempx<<endl;
			cout<<minn<<endl;
		}
		else{
			//cout<<"尝试\n";
			minnn=LLONG_MAX-1;
			for(int dIv=2;dIv<=(a/b);dIv++){
				targe=b*dIv;
				cha=a-targe;
				//if(cha<0) break;
				ld=cha/(dIv-1);
				//cout<<"dIv="<<dIv<<" targe="<<targe<<" cha="<<cha<<endl;
				//cout<<"lamda="<<ld<<endl;
				ans=lcm(a+ld,b+ld);
				//cout<<"temp ans:"<<ans<<endl;
				minnn=min(minnn,ans);
			}
			//cout<<"ans==";
			cout<<minnn<<endl;
		}
	}
	return 0;
}
/*
目前样例1234都过了
样例5最后一个数超时
样例6最后一个数WA 我输出了LLONG_MAX-1
*/
