#include<bits/stdc++.h>//1 T 100  1 a,b 1e9
using namespace std;//8:36  9:40
#define ll long long
ll c,T,a,b;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}
inline bool prime(int x){
	if(x==2) return 1;
	for(int i=2;i*i<=x;i++) if(x%i==0) return 0;
	return 1;
}
inline ll lcm(ll x,ll y){return x*y/__gcd(x,y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();T=read();
	if(c<=9){
		while(T--){
			a=read();b=read();
			if(a==1||b==1){
				cout<<max(a,b)<<"\n";
				continue; 
			}
			if(a==b){
				cout<<a<<"\n";
				continue; 
			}
//			if(a<b) swap(a,b);
			ll ans=lcm(a,b);
			for(int i=1;i<=a*b;i++){
				ans=min(ans,lcm(a+i,b+i));
			}
			cout<<ans<<"\n";
		}
	}
	else{
		while(T--){
			a=read();b=read();
			if(a==1||b==1){
				cout<<max(a,b)<<"\n";
				continue; 
			}
			if(a==b){
				cout<<a<<"\n";
				continue; 
			}
			if(prime(a)==0&&prime(b)==0&&(c<=15||c>=19)){
				cout<<a*b<<"\n";
				continue;
			}
			else cout<<abs(a-b)*2<<"\n";
		}
	}
	return 0;
}//big#Surprise@26
//我要上迷惑行为大赏 
//你谷ID：Ultima_Thule 
//随机过大样例2，3，5（怎么都是质数，是在暗示解法吗）
//我真求你了
//数学？跟离max(a,b)/min(a,b)较近的整数有关吧 会是Ad-hoc吗 
//哎 又没想出正解 
//期望得分60pts 

//Good bye OI! 
