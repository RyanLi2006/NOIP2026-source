#include <bits/stdc++.h>
using namespace std;

int c,T;
int n,q;
long long a[500000+10];
long long pos[500000+10];

int sch(long long q){
    if(q<pos[1])return 0;
    if(q>pos[n])return n;
    int le=1,ri=n;
    int ans=ri+1;
    while(le<=ri){
        int mid=(ri+le)/2;//cout << mid<<' ';
        if(pos[mid]<q&&pos[mid+1]>q)return mid;
        if(pos[mid]>q)ri=mid-1;
        else if(pos[mid+1]<q)le=mid+1;
    }
    return ans;
}

int main(){
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int i=1;i<=n;i++)cin >> pos[i];
        while(q--){
            long long b,p,t;
            cin >> b>>p>>t;
            int le=sch(p),ri=le+1;
            //cout << le << ':';
            bool f=1;
            while(t>0){
                if((f&&ri>n)||(!f&&le<1))break;
                if(a[ri]>b&&a[le]>b)break;
                if(f){
                    if(pos[ri]-p>t)break;
                    t-=(pos[ri]-p);
                    p=pos[ri];
                    if(a[ri]>b)f=!f;
                    else b+=a[ri],ri++;
                }
                else{
                    if(p-pos[le]>t)break;
                    t-=(p-pos[le]);
                    p=pos[le];
                    if(a[le]>b)f=!f;
                    else b+=a[le],le--;
                }
            }
            cout << b << endl;
        }
    }
	return 0;
}
/*

*/
