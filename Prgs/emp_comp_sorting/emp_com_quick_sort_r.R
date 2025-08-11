# for comparison n*log(n,base=2)

quickesort_r_comp_data = read.csv(file.choose(),sep = ",",header = F)
quickesort_r_comp_data <- as.matrix(quickesort_r_comp_data)
# edit(quickesort_r_comp_data)
# class(quickesort_r_comp_data)
Min_comp <- apply(quickesort_r_comp_data, 1, min)
Max_comp <- apply(quickesort_r_comp_data, 1, max)
Mean_comp <- apply(quickesort_r_comp_data, 1, mean)
x_val <- 100*(1:20)
# div_vec <- x_val * log(x_val,base = 2)
div_vec <- x_val*x_val
(Min_comp/div_vec)
(Mean_comp/div_vec)
(Max_comp/div_vec)


par(mfrow = c(1,2))

plot(x_val,Max_comp,type = "b",col = "red",xlab = "ArrSize",ylab = "Num Of comp")
points(x_val,Mean_comp,col = "blue",type = "b")
points(x_val,Min_comp,col = "green",type = "b")
legend("topleft",legend = c("max","mean","min"),col = c("red","blue","green"),lty = 1:3,cex = 0.7)

plot(x_val,Max_comp/div_vec,type = "b",ylim = c(0,0.5),col = "red",xlab = "ArrSize",ylab = "Num of swaps/(ArSize^2)")
points(x_val,Mean_comp/div_vec,col = "blue",type = "b")
points(x_val,Min_comp/div_vec,col = "green",type = "b")
legend("topleft",legend = c("max","mean","min"),col = c("red","blue","green"),lty = 1:3,cex = 0.7)



# for swap comp n*log(n,base=2)

quickesort_r_swap_data = read.csv(file.choose(),sep = ",",header = F)
quickesort_r_swap_data <- as.matrix(quickesort_r_swap_data)
# edit(quickesort_r_swap_data)
# class(quickesort_r_swap_data)
Min_swap <- apply(quickesort_r_swap_data, 1, min)
Max_swap <- apply(quickesort_r_swap_data, 1, max)
Mean_swap <- apply(quickesort_r_swap_data, 1, mean)
(Min_swap/div_vec)
(Mean_swap/div_vec)
(Max_swap/div_vec)


par(mfrow = c(1,2))

plot(x_val,Max_swap,type = "b",col = "red",xlab = "ArrSize",ylab = "Num Of swaps")
points(x_val,Mean_swap,col = "blue",type = "b")
points(x_val,Min_swap,col = "green",type = "b")
legend("topleft",legend = c("max","mean","min"),col = c("red","blue","green"),lty = 1:3,cex = 0.7)


plot(x_val,Max_swap/div_vec,ylim = c(),type = "b",col = "red",xlab = "ArrSize",ylab = "Num of swaps/(ArSize*log(ArSize))")
points(x_val,Mean_swap/div_vec,col = "blue",type = "b")
points(x_val,Min_swap/div_vec,col = "green",type = "b")
legend("topleft",legend = c("max","mean","min"),col = c("red","blue","green"),lty = 1:3,cex = 0.7)
