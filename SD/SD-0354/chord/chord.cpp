#include<bits/stdc++.h>
using namespace std;
int c,t;
//int gcd(int a,int b){
//	if(b==0)return a;
//	return gcd(b,a%b);
//}
int yin[101],idy;
long long w(long long x,long long a,long long b){
	//cout<<a<<b<<" ";
	if(a==1||b-a==1){
		return a*b*x;
	}
	int yy=yin[idy--];
	//cout<<yy<"?";
	return w(x*yy,(a-1)/yy+1,(b-1)/yy+1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b,ans,ans2,ch;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ch=b-a;
		if(ch==0){
			cout<<a<<"\n";
			continue;
		}
		idy=0;
		for(int i=2;i*i<=ch;i++){
			while(ch%i==0){
				ch/=i;
				yin[++idy]=i;
			}
		}
		if(ch>1)yin[++idy]=ch;
		ch=b-a;
		ans=w(1,a,b);
////		ans=(a/ch+1)*ch*(b/ch+1);
//		ans2=a*b;
//		for(int i=0;i<=b;i++){
//			ans2=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
//		}
//		if(ans!=ans2)cout<<"!";
		cout<<ans<<"\n";
	}
	return 0;
} 
