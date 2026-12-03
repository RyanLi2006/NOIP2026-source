#include<bits/stdc++.h>

using namespace std;

int c,t;
long long int a,b,ch;
long long int ans,x;

long long int bei=1;
long long int bca(long long int a,long long int b){
    if(a%b==0){
        return b;
    }
    if(b==1){
        return a;
    }
    return bei*bca(b,a%b);
}

int main(){

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

    cin>>c>>t;
    while(t--){
        ans=0,bei=1,x=0;
        cin>>a>>b;
        ch=abs(b-a);

        if(a>b){
            swap(a,b);
        }

        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(a==1||b%a==0){
            cout<<b<<endl;
            continue;
        }
        ans=a/bca(a,b)*b;
        //cout<<bca(a,b)<<endl;
        while(ch%a!=0||a%ch!=0){
            x++,a++,b++;
            if(ch%a==0){
                break;
            }
            if(a%ch==0){
                break;
            }
        }
        ans=min(ans,a/bca(a,b)*b);
        cout<<ans<<endl;
    }

	return 0;
}
