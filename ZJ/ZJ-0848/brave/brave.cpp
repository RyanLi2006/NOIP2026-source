#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=600000;//6e5
int c,t;
int a[N],x[N];
int n,q;
int solve(int b,int y,int R){
    //find point
    int l=0,r=n;
    while(l<r){
        int mid=l+(r-l+1)/2;
        if(x[mid]<y){
            l=mid;
        }
        else{
            r=mid-1;
        }
    }
    int start=l,fangxiang=1,nowwz=y;//fangxiang={-1,1}
    int mowu_l=start,mowu_r=start+1;//yi'jing'ji'bai'de'mo'wu'xu'hao
    //O(T) solution
    while(R>=0){
        int next;
        if(b<a[mowu_l]&&b<a[mowu_r]){
        	break;
		}
        if(fangxiang==1){
            if(mowu_r>n)break;
            next=mowu_r;
            mowu_r+=1;
        }
        else{
            if(mowu_l<0)break;
            next=mowu_l;
            mowu_l-=1;
        }
        R-=abs(x[next]-nowwz);
        nowwz=x[next];
	
        if(R<0)break;
        if(b>=a[next]){
            b+=a[next];
        }
        else{
            if(fangxiang==1)mowu_r--;
            if(fangxiang==-1)mowu_l++;
            fangxiang*=-1;
        }
    }
    return b;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
  
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        } 
        for(int i=1;i<=n;i++){
            cin>>x[i];
        } 
        
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            cout<<solve(b,y,r);
            if(q!=i)cout<<" ";
        }
        cout<<endl;
    }
}
