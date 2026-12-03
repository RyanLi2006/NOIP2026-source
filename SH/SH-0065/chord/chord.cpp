#include<bits/stdc++.h>
#define int long long
using namespace std;
struct tnode{
	int num;
	int prn;
};
tnode ak[505];int ld;
int pr[40005],l;
bool isnpr[40005];
int A,B;
int minans;
int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
int qpow(int a,int b){
	int ans=1;
	for(int i=1;i<=b;i++) ans=ans*a;
	return ans;
}
void init(){
	for(int i=2;i<=40000;i++){
		if(!isnpr[i]){
			pr[++l]=i;
			for(int j=i;j<=40000;j+=i) isnpr[j]=true;
		}
	}
	return;
}
void dfs(int nowpos,int nowans){
	if(nowpos==ld+1){
		int k=B%nowans,b=B;
		if(k!=0){
			b=b+(nowans-k);
			int x=nowans-k;
			int a=A+x;
			//cout<<a<<' '<<B<<' '<<nowans<<' '<<k<<endl;
			minans=min(minans,a*b/gcd(a,b));
			return;
		} 
		else{
			return;
		}
	}
	for(int i=0;i<=ak[nowpos].num;i++){
		dfs(nowpos+1,nowans*qpow(ak[nowpos].prn,i));
	}
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	init();
	//for(int i=1;i<=l;i++) cout<<pr[i]<<' ';
	while(T--){
		ld=0;
		for(int i=1;i<=500;i++){
			ak[i].num=0;
			ak[i].prn=0;
		}
		int a,b;
		cin>>a>>b;
	//	cout<<a<<' '<<b<<endl;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		else{
			A=a;B=b;
			int t=b-a;
			minans=a*b/gcd(a,b);
			for(int i=1;i<=l;i++){
				if(t%pr[i]==0){
					ak[++ld].prn=pr[i];
					//cout<<ld<<' '<<ak[ld].prn<<endl;
				}
				while(t%pr[i]==0){
					t/=pr[i];
					ak[ld].num++;
				}
				//cout<<t<<' '<<pr[i]<<endl;
			}
			if(t!=1){
				ak[++ld].prn=t;
				ak[ld].num=1; 
			}
			dfs(1,1); 
			cout<<minans<<'\n';
		}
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
