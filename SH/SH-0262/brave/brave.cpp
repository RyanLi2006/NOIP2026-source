#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500001],x[500001],c[500001];
long long b,r;
float y;
int find(float m){
	int low=1,up=n,i=0,mid;
	if (y<x[1]){
		return 0;
	}
	if (y>x[n]){
		return n;
	}
	while(low!=up and i!=20){
		mid=low+(up-low)/2;
		if (x[mid]<y){
			low=mid;
		}
		if (x[mid]>y){
			up=mid;
		}
		i++;
	}
	return mid;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c1,t1;
	cin>>c1>>t1;
	for (int i=1;i<=t1;i++){
    cin>>n>>q;
    for (int i=1;i<=n;i++){
    	cin>>a[i];
	}
	for (int i=1;i<=n;i++){
		cin>>x[i];
	}
	for (int i=1;i<=q;i++){
		cin>>b>>y>>r;
		y+=0.5;
		memset(c,0,sizeof(c));
		if (find(y)==n){
			cout<<b<<' ';
			continue;
		}
		float fang_xiang=1;
		int js=0,pb=0;
		while (true){
			//cout<<b<<','<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;
			if (fang_xiang==-1 and find(y)==0){break;}
			if (fang_xiang==1 and find(y)==n){break;}
			int time;
			int y1=y-0.5*fang_xiang;
			if (fang_xiang==1){time=x[find(y)+1]-y1;}
			else{time=y1-x[find(y)];}
			//cout<<time<<','<<x[find(y)]<<','<<endl; 
			//cout<<b<<'C'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;

			if (r<time){
				break;
			}
			//cout<<b<<'d'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;
            //cout<<a[find(y)]<<','<<fang_xiang<<endl;
			if (a[find(y)+1]>b and fang_xiang==1 and c[find(y)+1]!=1){
				if (pb==1){break;}
				fang_xiang=-fang_xiang;	
				pb=1;
				//cout<<b<<'A'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;

				y=x[find(y)+1]-0.5;
				r-=time;
			}
			else if(a[find(y)]>b and fang_xiang==-1 and c[find(y)]!=1){
				if (pb==1){break;}
				fang_xiang=-fang_xiang;	
				pb=1;
				//cout<<b<<'B'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;

				y=x[find(y)+1]+0.5;
				r-=time;
			}
			else{
				if (fang_xiang==1){
					if (c[find(y)+1]!=1){
						pb=0;
						b+=a[find(y)+1];
						c[find(y)+1]=1;
						
						//cout<<b<<'e'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;
					}
					y=x[find(y)+1]+0.5;
					r-=time;
				}
				//cout<<fang_xiang<<endl;
				if (fang_xiang==-1){
					if (c[find(y)]!=1){
					    pb=0;
						b+=a[find(y)];
						c[find(y)]=1;
						//cout<<b<<'f'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;
					}
					y=x[find(y)]-0.5;
					r-=time;
				}
				//cout<<fang_xiang<<endl;
			}
			//cout<<b<<'g'<<y<<','<<r<<','<<fang_xiang<<','<<find(y)<<','<<a[find(y)+1]<<','<<a[find(y)]<<endl;
		}
		cout<<b<<' ';
	}
	cout<<endl;
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
