#include"bits/stdc++.h"

typedef unsigned long long ull;

ull trash,t,temp,a,b,m,e,k,x,g,ans;
/*
ull f(){
	ull c=a,d=b,r=0;
	while(d!=0){
		r=c%d;
		c=d;
		d=r;
	}
	return c;
}
ull g(){
	return (a*b)/(f());
}
*/
inline ull upper(ull p1,ull p2){
	if((p1%p2)==0){
		return p1/p2;
	}
	else{
		return p1/p2+1;
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	std::cin>>trash>>t;
	for(ull i=1;i<=t;i++){
		if(i>t) break;
		std::cin>>a>>b;
		//std::cout<<"[debug]: "<<t<<","<<i<<std::endl;
		//std::cout<<f()<<" "<<g();
		if(a==b){
			std::cout<<a<<std::endl;
			continue;
		}
		temp=std::max(a,b);
		b=std::min(a,b);
		a=temp;
		m=a-b;
		ans=(~((ull)0));
		for(e=m;e>=1;--e){
			if((m%e)!=0) continue;
			k=upper(a,e);
			x=e*k-a;
			g=k*(b+x);
		//std::cout<<"[debug]: "<<a<<","<<b<<","<<e<<","<<k<<","<<x<<","<<g1<<std::endl;
			ans=std::min(ans,g);
		}
		std::cout<<ans<<std::endl;
		/*
		m=a/b;
		n=a-b;
		//std::cout<<"[debug]: "<<a<<","<<b<<","<<m<<","<<n<<std::endl;
		flag=false;
		for(c=m;c>=2;--c){
			if((n%(c-1))!=0){
				//std::cout<<"[debug]: continue"<<std::endl;
				continue;
			}
			x=n/(c-1)-b;
			std::cout<<a+x<<std::endl;
			//flag
			break;
		}
		*/
	}
	return 0;
}
