#define _CRT_SECURE_NO_WARNINGS 

// 
//		mysql是什么
// which mysql
// mysql是数据库服务的客户端
// which mysqld
// mysql是数据库服务的服务器端（守护进程daemon）
// 
// mysql本质：基于C(mysql)S(mysqld)模式的一种网络服务
// （C/S：Client/Server 客户端发起请求/服务端管理数据）
// 
//		MySQL是干什么的
// MySQL是一套提供数据存取管理服务的网络程序
// 数据库是以特定结构组织的数据的集合，储存在磁盘或内存中
// 
//		为什么要有MySQL
// 一般文件确实提供了数据存储的功能，但是文件没有提供非常好的数据管理能力
// MySQL本质：对数据内容存储的一套解决方案，你给我字段和要求，我给你结果
//                                服务器                          磁盘
// -------------              --------------              --------------------
// |           | 			  |  ________  |			  |                  |
// |   mysql   |   <------>	  |  |mysqld|  |   <------>	  |   "数据库文件"   |
// |		   |			  |  --------  |			  |			         |
// ------------- 		      --------------			  --------------------
// 
// 建立数据库，本质就是创建Linux下的一个目录
// 在数据库中建表，本质就是在Linux下创建对应的文件
// 所以在MySQL中进行的操作，都会映射到Linux操作系统中
// 所以数据库本质就是文件，不过这些文件不由我们直接操作，而是由数据库服务帮我们进行操作
// 
// 
// 编码(字符)集：数据储存的方式，每个数据由哪些字节组成（字典）
// 校验/排序规则：数据解读的角度，数据字段之间的比对规则（比如：不同的校验方式之下a == A或a > A）
//
// 
// "	SQL分类
//DDL【data definition language】 数据定义语言，用来维护存储数据的结构
//代表指令 : create, drop, alter
//DML【data manipulation language】 数据操纵语言，用来对数据进行操作
//代表指令： insert，delete，update
//DML中又单独分了一个DQL，数据查询语言，代表指令： select
//DCL【Data Control Language】 数据控制语言，主要负责权限管理和事务
//代表指令： grant，revoke，commit
// "
// 
// 
//		数据库操作：（操作命令的对象大致分类，对数据库操作，对库中表操作，对客户端操作）
// mysql -u root -p123456
// 
//	客户端操作：
// mysql> system clear;
// 
//	库操作：
// use database db_name;
// 增：（创建库）
// mysql> create database [if not exists] db_name;（后面可跟字符集、校验规则）
// 删：（删了之后表中数据全没了）
// mysql> drop database [if exists] db_name;
// 查：
// mysql> show databases;
// mysql> show create database db_name;
// 改：（主要是修改字符集和校验规则）
// mysql> alter database db_name charset= collate= ;
// 
//	表操作：
// 增：（创建表）
// mysql> create table tb_name
// (
// ,
// ,
// );（后面可跟字符集、校验规则、存储引擎）
// 删：
// mysql> drop table tb_name;
// 查：
// mysql> desc tb_name;
// mysql> select * from tb_name;
// mysql> show creat table tb_name;
// 改：
// mysql> insert into tb_name (, , ) value(, , ), (, , ), ...;
// mysql> alter table tb_name add (,,) 位置(after);
// mysql> alter table tb_name modify ();（本质替换，commnet也没了）
// mysql> alter table tb_name drop ();
// 
// mysql> alter table tb_name rename (to) new_name;
// mysql> alter table tb_name change ();（需要完整定义）
// 
// 
// 数据库/表备份：
// （我们不推荐对数据库/表进行改名/删除，会影响上层对数据库的调用）
// （现在MySQL也不支持直接对数据库改名）
// 备份：
// mysqldump -P3306 -u root -p123456 -B 库名1 库名2 > xxx.sql
// mysqldump -P3306 -u root -p123456 表名1 表名2 > xxx.sql
// 还原：
// mysql> source /home/user/xxx.sql 
// mysql -u root -p old_db < xxx.sql
// 
// 备份其实就是记录我们以前对该数据库的所有操作
// 还原就是把操作重新执行一次
// 
// 
// 
// 
// 