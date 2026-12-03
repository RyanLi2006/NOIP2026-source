#include<iostream>
#include<cstdio>
using namespace std;
int max(int a,int b){
	int k=b;
	while(a%k+b%k!=0) k--;
	return a*b/k;
}
bool zhishu(int a,int b){
	int k=a-b;
	if(k==2) return 1;
	else if(k%2==0) return 0;
	for(int i=3;i*i<=k;i+=2){
		if (k%i==0) return 0;
		
	}
	return 1; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int a,b;
	int aaa,bbb;
	scanf("%d%d",&aaa,&bbb);
	for(int i=0;i<bbb;i++){
		scanf("%d%d",&a,&b);
		
		if(a<b) swap(a,b);
		if(a==b) cout<<a;
		else if (a%(a-b)+b%(a-b)==0){
			
			cout<<a*b/(a-b);
			
		}
		else if(zhishu(a,b)){
			int q=a*b;
			
			int gh=a-b-a%(a-b);
			a+=gh;
			b+=gh;
	
			if(q<a*b/(a-b)) cout<<q;
			else cout<<a*b/(a-b);
		}
		else{
			
			int m=max(a,b);
			for(int x=0;x<=m;x++){
				
				int h=max(a+x,b+x);
			
				if(h<m&&h>=0) m=h;
			}
			cout<<m<<endl;
		}
		
	}
	
	return 0;
}