#include<bits/stdc++.h>
using std::scanf;
using std::printf;
using std::max;
using std::min;

int chord(int a,int b);

int main(){
	freopen("chord1.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		int a,b;scanf("%d%d",&a,&b);
		int ans=chord(a,b);
		printf("%d\n",ans);
	}
}
int gcd(int a,int b);
int chord(int a,int b){
	int ans=1e8;
	if(a<b){
		int tmp=a;
		a=b;
		b=tmp;
	}
	if((a%b)>>b==false)
		for(int i=0;ans>max(a,b)+i;i++)ans=min(ans,gcd(a+i,b+i));
	else ans=a*b;
	return ans;
}
int gcd(int a,int b){
	if(a%b==0)return a;
	else{
	int u=a,v=b;
	while((u%v)!=0){
		int tmp=v;
		v=u%v;u=tmp;
	}
	return a*b/v;
	}
}
