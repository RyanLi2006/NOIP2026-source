#include<bits/stdc++.h>//1~9+A=60pts??woshicaiji
#define ll long long
using namespace std;
const int inf9=10000001;
char ra[15],rb[15],pc[25];
char a[15],b[15],c[25],z[25];
int lena,lenb,lenc,lenz;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
ll lgcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int opt,T;
	scanf("%d%d",&opt,&T);
	while(T--){
		if(opt<=9){
			int pp,qq;
			scanf("%d%d",&pp,&qq);
			int x=0,ans=inf9,r=abs(pp-qq);
			while(pp+x<=ans&&qq+x<=ans&&x<=r){
				int k=(pp+x)*(qq+x)/gcd(pp+x,qq+x);
				if(k<ans)ans=k;
				x++;	
				//cout<<x;
			}
			printf("%d\n",ans);
		}
		else if(opt>=10&&opt<=12){
			memset(ra,'\0',sizeof(ra));
			memset(rb,'\0',sizeof(rb));
			memset(z,'\0',sizeof(z));
			memset(pc,'\0',sizeof(pc));
			memset(a,'\0',sizeof(a));
			memset(b,'\0',sizeof(b));
			memset(c,'\0',sizeof(c));
			scanf("%s%s",&ra,&rb);
			lena=strlen(ra),lenb=strlen(rb);
			for(int i=0;i<lena;i++){
				a[i]=ra[lena-i-1];
			}
			for(int i=0;i<lenb;i++){
				b[i]=rb[lenb-i-1];
			}//倒序存 
			if(lena<lenb){
				swap(lena,lenb);
				swap(a,b);
			}//a长b短 
		//	printf("%s%s",a,b);
			for(int i=0;i<lenb;i++){
				int tm=b[i]-'0',x=0;//乘数，乘进位
				memset(z,'\0',sizeof(z));lenz=0;
				for(int j=0;j<lena;j++){
					int w=a[j]-'0';
					int k=w*tm+x;
					x=k/10;
					z[j]=(char)(k%10+'0');
				} 
				lenz=lena;
				while(x!=0){
					z[lenz]=(char)(x%10+'0');
					x/=10;
					lenz++;
				}
				//加法
				int r=0;//进位 
				for(int j=0;j<lenz;j++){
					int q=z[j]-'0',p=0;
					if(c[i+j]>='0'&&c[i+j]<='9'){
						p=c[i+j]-'0';
					}
					int k=p+q+r;
					c[i+j]=(char)(k%10+'0');
					r=k/10;
				} 
				lenc=strlen(c);
				while(r!=0){
					c[lenc]=(char)(r%10+'0');
					r/=10;
					lenc++;
				}
			}
			bool f=1;
			for(int i=0;i<lenc;i++){
				if(f&&c[lenc-i-1]=='0')continue;
				f=0;
				pc[i]=c[lenc-i-1];
			} 
			if(strlen(pc)==0)printf("0\n");
			else printf("%s\n",pc);
		}else{
			ll pp,qq;
			scanf("%lld%lld",&pp,&qq);
			ll x=0,ans=inf9,r=abs(pp-qq);
			while(pp+x<=ans&&qq+x<=ans&&x<=r){
				ll k=(pp+x)*(qq+x)/lgcd(pp+x,qq+x);
				if(k<ans)ans=k;
				x++;	
				//cout<<x;
			}
			printf("%lld\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

