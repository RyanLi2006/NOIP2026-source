#include<bits/stdc++.h>
using namespace std;
int c,t,a[19],b[19],d[19],s[28],ans[28],ans_[28],ab,ji,zhi[1000000010];//·´ 
/*void shai(){
	long long tmp=4;
	for(long long i=1;i<=1000000000;i++){
		if(zhi[i])continue;
		else{
			for(long long j=1;j*i<=1000000000;j++){
				zhi[i*j]+
			}
		}
	}
}*/
long long a_,b_,ji_;
void plus_(int e[],int p,int f[]){
	for(int i=1;i<=e[0];i++){
		f[i]+=e[i]*p%10;
		f[i+1]=e[i]*p/10;
	}
	if(f[e[0]+1]>0)f[0]=e[0]+1;
	else f[0]=e[0];
	return;
}
void cha(int e[],int f[],int p[]){
	for(int i=1;i<=e[0];i++){
		if(e[i]>=f[i])p[i]+=e[i]-f[i];
		else{
			p[i]+=e[i]+10-f[i];
			p[i+1]-=1;
		}
		for(int i=e[0];i>=1;i--){
			if(p[i]>=1){
				p[0]=i;
				break;
			}
		}
	}
}
void shuchu(int e[]){
	for(int i=e[0];i>=1;i--){
		cout<<e[i];
	}
	cout<<"\n";
}
int compare_(int e[],int f[]){
	if(e[0]>f[0]){
		ab=1;
		return 1;
	}
	else if(e[0]<f[0]){
		ab=0;
		return 0;
	}
	else{
		for(int i=e[0];i>=1;i--){
			if(e[0]>f[0]){
				ab=1;
				return 1;
			}
			else if(e[0]<f[0]){
				ab=0;
				return 0;
			}
		}
		return 2;
	}
}
void plus(int e[],int f[],int p[]){
	for(int i=1;i<=e[0];i++){
		for(int j=1;j<=f[0];j++){
			p[i+j-1]+=e[i]*f[j]%10;
			p[i+j]+=e[i]*f[j]/10;
		}
	}
	if(p[e[0]+f[0]]!=0)p[0]=e[0]+f[0];
	else p[0]=e[0]+f[0]-1;
	return;
}
int chaji(int e[],int g[],int p){
	int f[19];
	for(int i=0;i<=19;i++){
		f[i]=g[i];
	}
	for(int i=1;i<=f[0];i++){
		f[i]+=d[i];
		f[i+1]+=f[i]/10;
		f[i]=f[i]%10;
	}
	if(compare_(e,f)==1)return chaji(e,f,p++);
	else return p++;
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=1;i<=1000000000;i++){
		zhi[i]=1;
	}
	zhi[5]=zhi[7]=zhi[11]=zhi[13]=zhi[17]=zhi[23]=zhi[37]=zhi[43]=zhi[53]=zhi[47]=zhi[61]=zhi[67]=zhi[71]=zhi[73]=zhi[83]=zhi[89]=zhi[91]=zhi[97]=0;
	//shai();
	zhi[2]=zhi[3]=0;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>a_>>b_;
		for(int i=1;i<=28;i++)s[i]=ans[i]=0;
		for(int i=1;i<=19;i++)a[i]=b[i]=d[i]=0;
		s[0]=a[0]=b[0]=1;
		while(a_>=10){
			a[a[0]]+=a_%10;
			a_/=10;
			a[0]++;
		}
		while(b_>=10){
			b[b[0]]+=b_%10;
			b_/=10;
			b[0]++;
		}
		if(compare_(a,b)==2){
			shuchu(a);
			continue;
		}
		else if(ab){
			cha(a,b,d);
			if(compare_(b,d)){
				ji=chaji(b,d,1);
				plus_(d,ji,ans_);
				plus_(ans_,ji+1,ans);
				shuchu(ans);
			}
			else{
				if(zhi[d[2]*10+d[1]]==0){
					//plus_(d,1,ans_);
					plus_(d,2,ans);
					shuchu(ans);
				}
				else shuchu(b);
			}
		}
		else{
			cha(b,a,d);
			if(compare_(a,d)){
				ji=chaji(a,d,1);
				plus_(d,ji,ans_);
				plus_(ans_,ji+1,ans);
				shuchu(ans);
			}
			else{
				if(zhi[d[2]*10+d[1]]==0){
					//plus_(d,1,ans_);
					plus_(d,2,ans);
					shuchu(ans);
				}
				else shuchu(b);
			}
		}
	}
	return 0;
}
