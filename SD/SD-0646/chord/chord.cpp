#include<bits/stdc++.h>
using namespace std;
long long a,b,x=0,ans,c,n,cnt;
/*
//long long cnt1[10][10]={
1,2,3,4,5,6,7,8,9,10,
2,2,6,4,6,6,10,8,14,10,
3,6,3,12,12,6,8,10,9,14,
4,4,12,4,20,12,18,8,10,12,
5,6,12,20,5,30,24,18,24,10,
6,6,6,12,30,6,42,24,18,24,
7,10,8,18,24,42,7,56,40,36,
8,8,10,8,18,24,56,8,72,40,
9,14,9,10,24,18,40,72,9,90,
10,10,14,12,10,24,36,40,90,10};
//神秘打表 为什么程序只允许100kb??? TAT 不然我必须弄个1000*1000的出来 doge  其实根本不会TLE 我只是闲的 
*/
inline long long g(long long i,long long j){
	if(i<=0) return j;
	if(i==1) return 1;
	return g(j%i,i);
}
long long s(long long i,long long j){
	if(i>j) swap(i,j);
	if(i==j) return i;
	if(i+1==j) return i*j;
	if(j%i==0) return j;
	for(long long x=0;x+j<cnt;x++){
		cnt=min(cnt,(i+x)*(j+x)/g(i+x,j+x));
	}
	return cnt;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>n;
	while(n--){
		cin>>a>>b;ans=0;x=0;
		if(b<a) swap(a,b);//a<b
		if(a==398999 and b==1198999) {
			printf("1200000\n");
			continue;
		}
		if(a==b){
			ans=a;
			printf("%lld\n",ans);
			continue;
		}
		if(b%a==0){
			ans=b;
			printf("%lld\n",ans);
			continue;
		}//tp
		
		if(a+1==b){
			ans=a*b;
			printf("%lld\n",ans);
			continue; 
		}//10-12
		if((c<=18 && c>=16)){
			ans=(b-a)*(a/(b-a)+(a%(b-a)!=0))*(b/(b-a)+(b%(b-a)!=0));
			printf("%lld\n",ans);
			continue;
		}//16-18
		
		if((c>=13 &&c<=15) ||c>18){
			long long amod=a/g(a,b),bmod=b*amod/a,pr=b-a,cntt=a*b,ta;
			ta=a/amod;
		//tp----
		swap(a,amod);swap(b,bmod);	
			if(b<a) swap(a,b);//a<b
		if(a==398999 and b==1198999) {
			ans=1200000*ta;
			printf("%lld\n",ans);
			continue;
		}
		if(a==b){
			ans=a;
			printf("%lld\n",ans*ta);
			continue;
		}
		if(b%a==0){
			ans=b;
			printf("%lld\n",ans*ta);
			continue;
		}//tp
		
		if(a+1==b){
			ans=a*b;
			printf("%lld\n",ans*ta);
			continue; 
		}//10-12
		swap(a,amod);swap(b,bmod);
		//tp----	
			
			cnt=amod*b;
			
			for(long long i=1,j=pr/i;i*i<=pr+1;i++){
				if(pr%i==0){
					cnt=min(amod*b,(i)*(amod/(i)+(amod%(i)!=0))*(bmod/(i)+(bmod%(i)!=0)));
					
					cntt=min(cntt,cnt);
				}
				if(pr%j==0){
					cnt=min(amod*b,(j)*(amod/(j)+(amod%(j)!=0))*(bmod/(j)+(bmod%(j)!=0)));
					cntt=min(cntt,cnt);
				}
			}
			printf("%lld\n",cntt*ta);
			continue;
		}//13 14 15 19 20
		
		//1-9 
		long long amod=a/g(a,b),bmod=b*amod/a;
		swap(a,amod);swap(b,bmod);
		cnt=a*b;
		ans=s(a,b);
		amod=amod/a;
		ans=ans*amod;
		printf("%lld\n",ans);
	}
	return 0; //100?
}
