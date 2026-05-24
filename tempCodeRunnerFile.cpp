 while(l<r){
            int temp=1;
                while(l<r && s[l]==s[l+1]){
                    l++; temp++;
                }
                if(temp>=3) ans+=(temp-1)/2;
                l++;
        }