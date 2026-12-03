#include<iostream>
#include<cmath>
#include<stdio.h>
using namespace std;
#define int long long
int C,n,a,b;
//bool pr[1000000010];
const int maxn=1e9+9;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int g2(int x,int y){
	int gc=gcd(max(x,y),min(x,y));
	return x*(y/gc);
}
void solveA(int a,int b){
	cout<<g2(a,b)<<endl;
}
void solveC(int a,int b){
	int c=abs(a-b);
	cout<<g2((a+c)/c,(b+c)/c)*c<<endl;
}

void solve(int a,int b){
	int c=abs(a-b);
	cout<<g2((a+c)/c,(b+c)/c)*c<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	pr[1]=1;//pr[0]->is prime
//	for(int i=2;i<=log2(1000000009);i++){
//		if(pr[i]==0){
//			for(int j=i*i;j<=1000000009;j+=i){
//				pr[j]=1;
//			}
//		}
//	}
//	for(int i=900000009;i<=1000000009;i++){
//		if(pr[i]==0)cout<<i<<",";
//	}
	
	cin>>C>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		int c=abs(a-b);
		if(max(a,b)%min(a,b)==0){
			cout<<g2(a,b)<<endl;
		}
		else if(c==1){
			solveA(a,b);
		}
		else if(16<=C&&C<=18){
			solveC(a,b);
		}
		else{
			int res1=g2(a,b),res2=0;
			int c=abs(a-b);
			if(c>=a){
				res2=g2((a+c)/c,(b+c)/c)*c;
				for(int k=c/a;k>=1;k--){
					if(c/k>=a){
						res2=min(res2,g2(c/k,b+c/k-a));
						break;
					}
				}
//				for(int i=0;i<=c-a;i++){
//					if(c%(a+i)==0){
//						res2=g2(a+i,b+i);
//						break;
//					}
//				}
			}
			else{
				for(int k=a/c;k<=maxn;k++){
					if(k*c>=a){
						res2=g2(k*c,b+k*c-a);
						break;
					}
				}
			}
			cout<<min(res1,res2)<<endl;
		}
	} 
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

