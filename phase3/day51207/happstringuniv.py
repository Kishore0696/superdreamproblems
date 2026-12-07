s=""
n=len(s)
happy=input("enter the happy string:")
for i in s:
    if i==happy[0]:
        ns=s[i+1:n]