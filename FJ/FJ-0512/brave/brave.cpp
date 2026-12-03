#include<bits/stdc++.h>

#define int long long
//remember

using namespace std;

//#define getchar _getchar_nolock
#define getchar getchar_unlocked

char _gc;
bool _flg;
int _ans;
int read(){
	_ans=0;
	_gc=getchar();
	if(_gc=='-'){
		_flg=true;
		_gc=getchar();
	}else _flg=false;
	while('0'<=_gc&&_gc<='9'){
		_ans*=10;
		_ans+=(_gc^48);
		_gc=getchar();
	}
	return (_flg?-_ans:_ans);
}

int n,q;
int a[1000005];
int x[1000005];

int lg[1000005];
int st[1000005][32];//st[i][j]=max{a[i]~a[i+2^j-1]}
int mt[1000005][32];

void build(){
	lg[0]=-1;
	for(int i=1;i<=n;i++){
		lg[i]=lg[i>>1]+1;
		st[i][0]=a[i];
		mt[i][0]=a[i];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			mt[i][j]=mt[i][j-1]+mt[i+(1<<(j-1))][j-1];
		}
	}
} 

char stt[10005];
int _t;

void write(int x){
	_t=10003;
	stt[10004]=0;
	bool f=(x<0); 
	while(x){
		stt[_t--]=(x%10)^48;
		x/=10;
	}
	if(f)stt[_t--]=(x%10)^'-';
	printf("%s",stt+_t+1);
}

//!!!Çå¿Õ¶à²â 

int l,r;
//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!

int v[5000006];

void _main(){
	
	//cout<<"cl:"<<clock()-cl<<endl;

	int as=0;

	memset(st,0x3f,sizeof(st));
	
	n=read();q=read();
	
	//int sm=0;
	
	for(int i=1;i<=n;i++){
		a[i]=read(); 
//		if(i>=25000){
//			sm+=a[i];
//		}
	}
//	cout<<sm<<endl;
	for(int i=1;i<=n;i++){
		x[i]=read();
//		if(i>=25000&&i<=25010){
//			cout<<x[i]<<" ";
//		}
	}
	//cout<<endl;
	
	//cout<<"cl:"<<clock()-cl<<endl;
	
	build();
	
	//cout<<"cl:"<<clock()-cl<<endl;
	
	while(q--){
		
		//cout<<(clock()-cl)<<"per lst\n";
		//cl=clock();
		int b=read(),y=read(),t=read();
		if(y>x[n]){
			v[as++]=b;
			continue;
		}
		l=1,r=n;
		while(l<r){
			int mid=(l+r)>>1;
			if(x[mid]<y){
				l=mid+1;
			}else{
				r=mid;
			}
		}
		int yy=r,y2=yy-1,yyy=yy,yy2=y2;int cl2=0;
		while(1){
			
			yyy=yy,yy2=y2;
			//cout<<"st:"<<yy<<endl;
			t-=(x[yy]-y);
			y=x[yy];
			while(1){
				int z=-1;
				while(yy+(1<<(z+1))-1<=n&&x[yy+(1<<(z+1))-1]-y<=t&&st[yy][z+1]<=b+(z==-1?0:mt[yy][z])){cl2++;
					z++;
				}
				if(z==-1)break;//cout<<b<<"("<<yy-1<<"->"<<(yy+(1<<z)-1)<<")"<<(yy+(1<<z)>n?-1:a[yy+(1<<z)])<<endl;
				b+=mt[yy][z];
				yy+=(1<<z);
				t-=(x[yy]-y);
				y=x[yy];
			}
			//cout<<yy<<' '<<t<<endl;
			if(yy==n+1){
				v[as++]=b;
				break;
			}
			t+=(x[y2]-y);
			y=x[y2];
			//cout<<"st:"<<y2<<endl;
			while(1){
				int z=-1;
				while(y2-(1<<(z+1))+1>0&&y-x[y2-(1<<(z+1))+1]<=t&&y2+1-(1<<(z+1))>=0&&st[y2+1-(1<<(z+1))][z+1]<=b+(z==-1?0:mt[y2+1-(1<<z)][z])){//st[i+1-2^j][j]=max{a[i]~a[i+2^j-1]}
					z++;cl2++;
				}
				//if(z==-1)cout<<"DEID:"<<st[y2+1-(1<<(z+1))][z+1]<<"<=?2="<<b<<endl; 
				if(z==-1)break;//cout<<b<<"("<<y2+1<<"->"<<(y2-(1<<z)+1)<<")"<<(y2-(1<<z)<0?-1:a[y2-(1<<z)])<<endl;
				b+=mt[y2+1-(1<<z)][z];
				y2-=(1<<z);
				t+=(x[y2]-y);
				y=x[y2];
			}
			//cout<<y2<<' '<<t<<endl;
			if(y2==0){
				v[as++]=b;
				break;
			}
			if(yyy==yy&&yy2==y2){
				v[as++]=b;
				break;
			}
		}
	}
	
	//cout<<"cl3:"<<(cl3*1.00)/cl4<<endl;
	//cout<<"cl:"<<clock()-cl<<endl;
	
	for(int i=0;i<as;i++){
		write(v[i]);putchar(' ');
	}
	putchar('\n');
	
	//cout<<"cl:"<<clock()-cl<<endl;
}

signed main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int c=read(),t=read();
	
	while(t--){
		_main();
	}

	return 0;
}
//www
