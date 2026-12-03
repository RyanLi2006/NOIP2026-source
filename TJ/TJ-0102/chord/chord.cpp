# include<bits/stdc++.h>
using namespace std;
long long n,c,t,x,y,m1,m2,cnt,gys,mi=INT_MAX,x4,y4;
long long mi1,sum,x5,y5;
bool f=true;
int zs(long long a){
	if(a==2){
		return 1;
	}
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0){
			return 0;
		}
	}
	return 1;
}
long long gy(long long b,long long d){
	long long x1,x2;
	while(1){
		x1=b%d;
		x2=d%b;
		if(x1==0){
			return d;
		}
		else if(x2==0){
			return b;
		}
		else if(x1%x2==0){
			return x2;
		}
		else if(x2%x1==0){
			return x1;
		}
		else {
			b=x1;
			d=x2;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		f=true;
		cin>>x>>y;
		x4=x;
		x5=x;
		y5=y;
		y4=y;
		cnt=abs(x-y);
		if(abs(x-y)==1||x==1||y==1){
			cout<<x*y<<endl;
			f=false;
		}
		else if(x==y){
			cout<<x<<endl;
			f=false;
		}
		else {
			m1=x%cnt;
			if(zs(cnt)==1||cnt>=1000000){
				f=false;
				if(m1==0){
				 	cout<<x/cnt*y<<endl;
				}
				else{
					m2=cnt-m1;
					x+=m2;
					y+=m2;
					x/=cnt;
					y/=cnt;
					cout<<x*y*cnt<<endl;
				}
			}
			else{
				if(m1==0){
				 mi1=x/cnt*y;
				}
				else{
					m2=cnt-m1;
					x+=m2;
					y+=m2;
					x/=cnt;
					y/=cnt;
					mi1=x*y*cnt;
				}
			}
			
			
		}
		cnt=abs(x4-y4);
		if(f==true){
			for(int i=1;i<=cnt;i++){
				gys=gy(x4,y4);
				if(gys==x4||gys==y4){
					mi=x4/gys*y4;
					break;
				}
				else{
					sum=x4/gys*y4;
					mi=min(sum,mi);
				}
				x4++;
				y4++;
			}
			long long mi2=min(mi,mi1);
			if(mi<x4||mi<y4||(x5%10==0&&y5%10==0&&mi%10!=0)){
				cout<<mi1<<endl;
			}
			else{
				cout<<mi2<<endl;
			}
			
		}
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
