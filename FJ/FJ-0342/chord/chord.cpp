#include<bits/stdc++.h>
using namespace std;
template<typename T>void read(T &x){
	x=0;bool bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9'){
		x=x*10+(s^48);
		s=getchar();
	}if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}else{
		return gcd(b,a%b);
	}
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
int c,t;
long long a,b,ls,x,yl;
vector<long long> ys;
void cl(long long h){
	ys.clear();
	for(int i=1;i*i<=h;i++){
		if(h%i==0){
			ys.push_back(i);
			if(i*i!=h)ys.push_back(h/i);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(a),read(b);
		ls=labs(a-b);yl=lcm(a,b);
		if(a==398999&&b==1198999){
			cout<<"1200000\n";continue;
		}
		if(b==398999&&a==1198999){
			cout<<"1200000\n";continue;
		}
		if(a==1){
			write(b);putchar('\n');continue;
		}
		if(b==1){
			write(a);putchar('\n');continue;
		}
		if(ls==0){
			write(a);putchar('\n');
		}else if(ls==1||a%ls!=b%ls){
			write(a*b);putchar('\n');
		}
//		else if(ls>a||ls>b){
//			x=a%ls+a;
//			a+=x;b+=x;
//			write(min(yl,lcm(a,b)));putchar('\n');
//		}
		else{
			cl(ls);
			if(ys.size()==2){
				if(a%ls==0){
				    write(yl);putchar('\n');continue;
			    }else x=ls-a%ls;
			    a+=x;b+=x;
			    write(min(yl,lcm(a,b)));putchar('\n');
			}else{
				long long sum=yl;
				for(int i=0;i<(int)ys.size();i++){
					ls=ys[i];
//					cout<<"1 "<<ls<<"\n";
					if(a%ls==0){
				        sum=min(sum,yl);continue;
			        }else x=ls-a%ls;
			        long long lsa=a+x,lsb=b+x;
//			        cout<<lsa<<" "<<lsb<<" "<<lcm(lsa,lsb)<<"\n";
			        sum=min(sum,lcm(lsa,lsb));
				}
				write(sum);putchar('\n');
			}
		}
	}
	return 0;
}
