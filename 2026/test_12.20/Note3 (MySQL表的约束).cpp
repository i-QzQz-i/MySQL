#define _CRT_SECURE_NO_WARNINGS 

// 
//		约束的作用：
// 使用者视角：通过技术手段，倒逼使用者正确的插入数据
// MySQL视角：保证插入进表中的数据是符合规范
// 所以约束的最终目标：保证数据的合法性和可预期性
// 
//		有哪些约束：
//	非空约束：（NULL数据为空不参与运算）
// 约束形式：该列禁止出现NULL字段（出现NULL就不让插入）
// 具体使用表现：line_name type not null
// 
//	默认值约束：
// 约束形式：如果插入时不给值，就会默认插入默认值
// 具体使用表现：line_name type default()（默认的默认值是NULL）
// 
// 非空与默认值可同时约束，二者相互补充：line_name type default() not null,
// 
//	comment约束：（软约束，更多的是一种规范）
// 约束形式：show create table tb_name;的时候，可以看到建表人对某一列的comment信息 
// 具体使用表现：line_name type comment ''
// 
//	zerofill约束：
// 约束形式：显示时约束，在你的数值类型（除了bit）数据前补0（0的数量取决于该类型的最大位数）
// ，不影响数据的值，只是改变了输出的形式
// 具体使用表现：line_name type zerofill
// 
//	主键约束：（默认会加上not null，主键不能为空，允许加default）
// 约束形式：每个表中只能存在一个主键，约束单或多列字段的唯一性（允许复合主键，此时的唯一针对的是总体）
// 具体使用表现：
// 1.line_name type primary key（单行主键）
// 2.line1 type, line2 type... primary key(line1, line2...)（复合主键）
// 
// auto_increment约束：（只能是int类类型）（一个表只能有一个自增长）（依托于主键(逻辑主键)或唯一键）
// 约束形式：如果你不自己传数据，自动基于表中最大的数据++
// 具体使用表现：line_name type auto_increment primary key/unique key
// 
//	唯一键约束：（可以为空，允许加default，主键还可以复合使用，你唯一键default有点卡）
// 约束形式：约束单列每个字段的唯一
// 具体使用表现：line_name type unique (key)
// 
// 主键与唯一键的区别：
// 主键用来标识一行的唯一性，唯一键用于保证一列值不重复
// （建议将主键设计成为和当前业务无关的字段）
// 
//	外键约束：
// 约束形式：建立从表和主表的关联关系，再进行表与表之间的约束
// 具体使用表现（从表建立约束）：line_name1 type, foreign key (line_name1) references 主表名(line_name2)
// 
// 
// 
// 
// 
// 