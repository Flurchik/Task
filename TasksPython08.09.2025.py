print('task_1:')
str_1='AaBbCcDd'
print('str_1[::2]->',str_1[::2],end='\n\n')
print('str_1[1::2]->',str_1[1::2],'\n')

print('task_2:')
li=['a','1','b','2','c','3']

li_1=li[::2]
li_2=li[1::2]

del li
print(li_1,li_2,sep='\n\n')