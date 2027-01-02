<center><font size="7">
元气打腿版规则<br>
</font><font size="6">
Rules for the Power Violence Edition
</font>

<img src="tools/Icon.png"></center>

<font size="5"><div style="text-align: right;">
规则版本: 0.0.23<br>
Rule version: 0.0.23<br>
<br>
规则撰写日期: 2026年12月27日<br>
Date of rule writing: Dec. 27, 2026<br>
</div></font>

<font size="3"><div style="text-align: right;">
文件大小: 177 KB
</div></font>

<div style="page-break-after: always;"></div>

# 元气打腿版规则 Rules for the Power Violence Edition

## 目录

1. 打腿版规则介绍 Introduction to PV
   1. 打腿版基本原则 PV Basic principle
   2. 打腿版更新方式及要求 Update methods and requirements for the PV
   3. 打腿版规则表述 The description of the PV rules
2. 打腿版玩法 The gameplay of the PV
   1. 概念定义 Concepts
   2. 状态定义 States
   3. 召唤物 Scapegoat
   4. 限制 Limits
   5. 技能类别 Skill Categories
   6. 技能名称和分类 Skill Name and Classification
   7. 技能定义 Skills
   8. 预备技能定义 Preparatory Skills
   9. 判断流程 Judgment process
   10. 其他规定 Other Regulations
3. 底层实现 Underlying Layer
   1. 底层概念 Underlying Layer's Concepts
   2. 打腿版一人信息储存方式(**KHH**) Storage Method
   3. 玩家-玩家储存器 Player-Player Storage
   4. 打腿版数据类型 Data Type
   5. 关于计算的详细说明 Detailed explanation of the calculation
   6. 关于与其他版本的兼容问题 Regarding compatibility with other editions
4. 更新公告 Annoucements
   1. 元气打腿版 0.0.0  更新公告  Power Violence Edition 0.0.0  annoucement
   2. 元气打腿版 0.0.1  更新公告  Power Violence Edition 0.0.1  annoucement
   3. 元气打腿版 0.0.2  更新公告  Power Violence Edition 0.0.2  annoucement
   4. 元气打腿版 0.0.3  更新公告  Power Violence Edition 0.0.3  annoucement
   5. 元气打腿版 0.0.4  更新公告  Power Violence Edition 0.0.4  annoucement
   6. 元气打腿版 0.0.5  更新公告  Power Violence Edition 0.0.5  annoucement
   7. 元气打腿版 0.0.6  更新公告  Power Violence Edition 0.0.6  annoucement
   8. 元气打腿版 0.0.7  更新公告  Power Violence Edition 0.0.7  annoucement
   9. 元气打腿版 0.0.8  更新公告  Power Violence Edition 0.0.8  annoucement
   10. 元气打腿版 0.0.9  更新公告  Power Violence Edition 0.0.9  annoucement
   11. 元气打腿版 0.0.10 更新公告  Power Violence Edition 0.0.10 annoucement
   12. 元气打腿版 0.0.11 更新公告  Power Violence Edition 0.0.11 annoucement
   13. 元气打腿版 0.0.12 更新公告  Power Violence Edition 0.0.12 annoucement
   14. 元气打腿版 0.0.13 更新公告  Power Violence Edition 0.0.13 annoucement
   15. 元气打腿版 0.0.14 更新公告  Power Violence Edition 0.0.14 annoucement
   16. 元气打腿版 0.0.15 更新公告  Power Violence Edition 0.0.15 annoucement
   17. 元气打腿版 0.0.16 更新公告  Power Violence Edition 0.0.16 annoucement
   18. 元气打腿版 0.0.17 更新公告  Power Violence Edition 0.0.17 annoucement
   19. 元气打腿版 0.0.18 更新公告  Power Violence Edition 0.0.18 annoucement
   20. 元气打腿版 0.0.19 更新公告  Power Violence Edition 0.0.19 annoucement
   21. 元气打腿版 0.0.20 更新公告  Power Violence Edition 0.0.20 annoucement
   22. 元气打腿版 0.0.21 更新公告  Power Violence Edition 0.0.21 annoucement
   23. 元气打腿版 0.0.22 更新公告  Power Violence Edition 0.0.22 annoucement
   24. 元气打腿版 0.0.23 更新公告  Power Violence Edition 0.0.23 annoucement
5. 关于本规则的意见和建议 Comment section

<div style="page-break-after: always;"></div>

## 打腿版规则介绍 Introduction to PV

### 打腿版基本原则 PV Basic principle

1. 元气打腿版为纯运气游戏。即若1人对阵n人时, 无论n个人出什么技能, 必须存在至少一种方案保证**该人**在有限回合内取得胜利。PV(Power Violence Edition) is purely a game of chance. That is, when one person faces n people, regardless of the skills each person uses and the value of n, there must exist at least one solution to ensure victory **of this player** within a limited number of rounds.
2. 元气打腿版应当具有可以完美解释所有可能发生情况的规则。该规则不能让玩家享有特权。该规则应是完备的, 具有严谨性。PV should have rules that can perfectly explain all possible scenarios. These rules should not give players privileges. The rules should be complete and rigorous.
3. 元气打腿版的表层与底层相互兼容。表层概念能够在底层中被实现, 被称为可实现性。The surface and the underlying layer of PV are compatible. The surface concepts can be realized in the underlying layer, which is called feasibility.
4. 元气打腿版的表层应当易于玩家操作, 这被称为可操作性。The surface of PV should be easy for players to operate, which is called operability.
5. 打腿版要求可拓展性, 尽可能地兼容其他版本。可拓展性也包括灵活性, 即不能过于死板导致新增加技能遭到巨大限制。 PV requires scalability and compatibility with other editions as much as possible. Scalability also includes flexibility, meaning it should not be too rigid to cause significant restrictions on the addition of new skills.
6. 元气打腿版的底层应当较为稳定, 避免大范围改动。The underlying layer of PV should be relatively stable and avoid major changes.
7. 元气打腿版要求玩家数小于256且为非负整数(自然数, 含0), 即玩家数 $\in\{0,1,2,\cdots,255\}$, 若超出此限制, 则规则不适用。玩家数为0时对局立即结束, 视为平局。PV requires that the number of players be a non-negative integer less than 256, i.e. players $\in\{0,1,2,\cdots,255\}$. If the number of players exceeds this limit, the rules will not apply. When there are 0 players, the game ends immediately and is considered a draw.
8. 可实现性(feasibility), 严谨性(rigor) > 可操作性(operability) > 可拓展性(scalability).
9. 元气打腿版的规则经投票产生。投票者为 *6* 和 *负七影*。The rules for PV are determined through a vote. The voters are *Jingxuan* and *Jerry*.
10. 对于打腿版的底层实现, 除非会严重影响游戏会增加新技能, 无需向玩家透露。For the underlying layer of PV, unless it would significantly affect the gameplay and require the addition of new skills, there is no need to inform the players.

---

---

### 打腿版更新方式及要求 Update methods and requirements for the PV

提案 Proposals:

1. 内容需具备**可实现性**, **可操作性**, **严谨性**, **可拓展性**。The content should feature **feasibility**, **operability**, **rigor**, **scalability**.
2. 用词准确, 不自相矛盾。The wording should be accurate and free from contradictions.
3. 要结合事实, 新创造的东西要定义。It should be based on facts, and new creations should be defined.
4. 需明确记载撰写日期和投票结果及日期。The date of writing, the voting result, and the date of the voting should be clearly recorded.

---

投票制度 Voting system:

- 提案可以由任何人撰写(被剥夺提案权的人除外) The proposal can be written by anyone (except those deprived of the right to propose).
- 对于投票, 有投票权者可进行投票, 按照票权计算结果。6和31的票权均为2。暂时不接受其他人加入投票者名单。For voting, those with voting rights can vote, and the result will be calculated based on the voting rights. The voting rights of *Jingxuan* and *Jerry* are both 2. Currently, no one else is allowed to join the voting list.
- 在打腿版中, 6和负七影应分工明确。6主管底层, 负七影主管表层。In PV, *Jingxuan* and the *Jerry* should have clear divisions of labor. *Jingxuan* is in charge of the lower layer, and the *Jerry* is in charge of the upper layer.
- 投票可投 Voting can be:
  1. 同意 / Approved / ✓: 表示同意, 计为1 indicating agreement, and is counted as 1.
  2. 不同意 / 反对 / Disapproved / ×: 表示反对, 计为-1 indicating opposition, and is counted as -1
  3. 弃权 / 弃 / Abstention: 表示弃权, 计为0 indicating abstention, and is counted as 0
  4. 拒投 / RTV / Refuse to vote: 表示拒投(需说明理由) indicating refusal to vote (reasons need to be explained)
  - 若投出的票不属于上述四种之一(如投出「🙆🏻‍♀️」等不存在的票), 视为同意。If the ballot cast is not one of the four types above (e.g. casting a non-existent ballot such as 「🙆🏻‍♀️」), it is considered as agreement.
- 投票中存在4个角度: 可实现性, 可操作性, 严谨性, 可拓展性。任何有投票权的人均可从任一角度提出拒投(需说明理由); 若某角度存在问题即可拒投, 否则不可以。若投票被拒投, 则无法通过。其余计数的加权和若大于0则视为通过, 否则视为不通过。通过的提案应自投票通过之日起30日内(含当日)撰写更新公告, 否则视作此提案无效。There are 4 aspects in the voting: **feasibility**, **operability**, **rigor**, and **scalability**. Anyone with voting rights may refuse to vote from any aspect (with reasons given). If there is a problem in an aspect, one can refuse to vote; otherwise, one cannot. If the voting is refused, it cannot be passed. The weighted sum of the remaining counts, if greater than 0, is considered passed; otherwise, it is considered not passed. The updated announcement for a passed proposal must be written within 30 days (inclusive) from the date the vote passes. Otherwise, this proposal is considered invalid.
  > 示例 Example:˙  
  > |  |  |  |  |  
  > | --- | --- | --- | --- |
  >
  > |     6    |    31    |  result  |
  > | :------: | :------: | :------: |
  > | Approved | Approved | approved |

---

更新公告 Update announcements:

- 对于更新公告, 必须完整体现通过提案内容。更新公告要包含投票结果、撰写时间、版本号。For the update announcement, the content of the approved proposal must be fully reflected. The update announcement should include the voting result, the writing time, and the version number.

---

打腿版规则 PV rules:

- 打腿版设立独立完备的规则, 规则内容严格按照更新公告进行。PV has established independent and complete rules, and the content of these rules strictly follows the updated announcements.

---

---

### 打腿版规则表述 The description of the PV rules

大小比较 How to compare sizes:

1. 打腿版的大于和小于均只比较实数部分(*real part*)。等于会比较全部实部与虚部分量: 所有分量逐一相等才相等(复数比较2个分量, 四元数及其高精度结构比较4个分量)。
   > 例如A与B作比较, 若$\Re(A)>\Re(B)$, 则称$A>B$; 若$\Re(A)<\Re(B)$, 则称$A<B$; 若A与B的所有分量分别相等(即$A-B$的所有分量均为0), 则$A=B$。
2. 打腿版中的大于等于($\geq$)指大于或等于, 小于等于($\leq$)指小于或等于。
3. 打腿版中的不小于($\not<$)、不大于($\not>$)、不等于($\neq$)得到的结果分别与小于、大于、等于相反。即: 若$A<B$为False, 则$A\not<B$为True。
   > 注意: 打腿版的不小于和大于等于意思不相同。
4. 若范围不同的类型比较大小, 则自动升为范围更大的类型作比较。
5. $\max(...)$:
   - 表示在很多数中取最大值。按分量顺序作字典序比较: 先比较实数部分, 实部相等时依次比较第一、第二、第三虚部分量(该类型不存在的分量视为0)。
   - 即: 在上述分量字典序下, 若$r$不小于所有$a_i$且$r$等于其中某个$a_i$, 则$\max(a_1, a_2, ..., a_n) = r$。
6. $\min(...)$:
   - 表示在很多数中取最小值。按分量顺序作字典序比较: 先比较实数部分, 实部相等时依次比较第一、第二、第三虚部分量(该类型不存在的分量视为0)。

---

特殊表述 Special expression:

1. 简称应当大写, 最好加粗或添加下划线。
   > **这是加粗文本**   <u>这是下划线文本</u>
2. 同时斜体下划表示底层实现。查看规则时双线下划线一般不会造成无法理解。若有必要可查看底层实现。**底层实现不会很严谨。**
   > <u>*这是斜体下划线文本*</u>
3. 打腿版文字统一使用UTF-8编码。
4. 对于打腿版的底层设计, 除非会严重影响游戏会增加新技能, 无需向玩家透露。
5. *31*、*负七影*、*Jerry*是同一个人。*6*、*Jingxuan*是同一个人。
6. 状态、召唤物也属于一种概念，为防止重复，不在**概念定义**中定义，而是在其自己章节中进行定义。

---

词语解释 Explanation of words:

1. 增加: 指某个数值在某一时间点大于在其之前的另一时间点。
2. 减少: 指某个数值在某一时间点小于在其之前的另一时间点。
3. 指令扣命: 指该伤害无法被防御, (但可以被加命所抵消)。属伤害类型2, 仍以伤害条目按完整伤害流程结算, 与通过修改一人信息实现的扣命不同。
4. 防: 指对方技能对自己无效。
5. 无敌: 指可以防「规定可以防的技能」, 可防范围由规定确定, 不再字面涵盖所有技能。规定: 指令扣命不可防; 特殊规定破无敌的技能不可防; 出元气(INS)与出NUS(什么也没出)这两个技能本身不可被无敌防; 打断双腿可被无敌防。技能若未说是否破无敌, 则认为其不破, 即默认无敌可防。「无敌」既是概念, 也是状态(2号无敌状态, 见状态定义)。
6. 手动调用出错: 技能效果可按技能规定显式触发「出错」, 对象由技能规定(含自己); 被触发者立即进入死亡状态, 结果与出错一致(视为放弃游戏, 数据冻结等死亡状态条款照常适用)。手动调用的出错不可被「防」「无敌」或任何其他效果抵消, 无抵消方法; 即使该技能整体被「防」覆盖, 该触发仍生效。若手动触发发生在某玩家的技能结算过程中, 该技能的剩余效果不再结算。手动触发出错不是预处理出错判定, 不影响任何玩家(含被触发者已提交技能)的出错判定结论。

<div style="page-break-after: always;"></div>

## 打腿版玩法 The gameplay of the PV


### 概念定义 Concepts

1. 伤害(*Harm*):
   - 指一回合内或一段时间内扣的命数。在一回合内的扣命可以基于伤害实现, 也可以通过修改一人信息实现。
   - 指令扣命是伤害类型之一, 产生伤害条目并按完整伤害流程结算; 通过修改一人信息实现的扣命不产生伤害条目, 二者不同。
   - 扣命可以有不同的抵法, 不同抵法的扣命应当分开计算。
   - 造成n的扣命等同于造成n的伤害, 使某人命数加n等同于对该人造成-n的伤害。
   - 伤害具有指向性; 未抵消的伤害全额计入命数, 不作上限截断。
   - 若B一回合本应受到$n$的伤害, 其中$m$的伤害来自A, 经抵命后B实际受到$x$的伤害, 则记A对B造成$xm/n$的伤害($n=0$时记0); 该伤害同时累加计入A对B的PPS伤害累计字段。
   - 伤害的具体组成、伤害表与伤害类型取值见「底层实现·底层概念·伤害」。
   - 一条伤害至多被一个防御效果抵消; 能同时被「无敌」与「防」覆盖时取「无敌」; 被两个及以上同类防御效果覆盖时效果相同(均为完全抵消), 不区分归属。抵消后该条伤害数值归0, 不溢出到其他条目, 也不转移到其他受伤害者。
     > 「防」「无敌」均为完全抵消(0/1语义), 第二个防御效果不产生数值作用。「不同抵法应当分开计算」指不同伤害条目各自的抵法互不合并、互不冲销, 不指同一条目叠加多个抵法。
   - 组队模式: 「同组玩家之间造成的扣命无效」, 与扣命方式无关: 以伤害条目实现的, 在「伤害合并」阶段按受伤害者剔除; 被剔除的伤害视为未造成, 不再计入后续任何判定(不触发「已造成伤害」类条件、不触发元气翻倍、不计入扣命$>1$的清零判定); 以修改一人信息实现的, 在「扣命落账」阶段跳过, 该次修改不生效。同组之间的减益状态、抽元气等非扣命效果仍然有效。
2. 出错(*Using the Wrong Skills, **abbr. UWS***):
   - 有下列三种情况之一的, 视作出错。
     1. 使用规则未规定的技能(Using undefined skills)。
     2. 使用未满足使用条件的技能(Using skills that do not meet the usage conditions)。
     3. 未提交技能或动作不符合技能要求(Using no skill or failing to meet the required action)。
   - 出错应当视为当回合使用什么也没出(0号技能), 且放弃游戏。
   - 出错判定仅适用于可使用技能的玩家; 已死亡玩家与加入当回合的新玩家不参与出错判定, 不视为出错(新玩家自下一回合起正常参与, 含出错判定)。
   > 放弃游戏: 即刻进入死亡状态。
3. 地板(*floor*):
   - 也叫“场景”。<u>*底层实现上是0号玩家, 名字固定为 floor。*</u>
   - 不可对其造成有效影响: 伤害与状态一律无效, 不产生伤害条目、不添加或移除状态、不参与对局判定。技能文本指代地板时仍按文本确定对象(如对地板使用打断双腿时, 被乘二的是地板(0号玩家)的元气数), 但仅落在0号玩家自身数据上, 不影响任何玩家与对局。
   - 可作为具有指向性的技能的目标。
   - 不可行动, 不具有攻击能力; 原则上不能使用技能。若因机制意外导致地板使用技能, 该技能有效, 仍按正常流程结算(此为对「不可行动」「原则上不能使用技能」的唯一例外)。
   - 死亡玩家视为地板: 在指向、效果与结算上按地板处理, 但仍保留自己的编号与名字, 组别不变, 不因视为地板而变为0号玩家。
   - 对已死亡玩家使用技能时, 指向对象自动重定向为地板(0号玩家), 按对地使用技能处理, 效果正常结算(对地板的伤害与状态仍按本规则无效), 写入地板KHH的内容会在结算顺序的「清空」步骤被清除(刷掉)。
   - 地板(0号玩家)不计入幸存玩家, 不能成为获胜者; 若为组队制, 已死亡的队友仍随队伍计为获胜者。
4. 玩家:
   1. 表面上看, 凡参与游戏拥有编号的均可视为玩家。狭义上讲, 玩家应该为人类。
   2. 玩家的名字:
      1. 玩家不可以在游戏中途改名。
      2. 玩家的名字为必须, 初始默认为该玩家编号(纯数字字符串, 不受下句限制)。不同玩家的名字不能相同, 包括已死亡的玩家; 已死亡玩家的名字仍被占用, 不得再使用。玩家显式指定的名字不能是纯数字字符串, 且不能为“地板”“场景”“floor”; 0号玩家(地板)的名字固定为 floor。
      3. 玩家的名字和计算过程无关。
   3. 玩家的分组:
      1. 初始时, 每位玩家可以选择自己的组别。
      2. 玩家的组别应当在第0回合开始前确定完毕。
      3. 玩家在游戏途中可以加入一个已有组内, 也可以自成一组, 均须全体在场玩家同意。
      4. 玩家在游戏途中可以更改自己的组别, 须全体在场玩家同意。
      5. 组别编号不得大于当前玩家数; 检查时点为组别的设定或变更之时, 此后因玩家死亡等导致玩家数减少, 不影响既有组别的有效性, 亦不强制变更组别; 地板组别固定为0, 不参与分组。
      6. 若一局游戏中每个玩家的组别均为自己编号, 则称其为非分组模式, 否则称之为分组模式。
   4. 玩家的编号: 每位玩家拥有互不相同的编号; 编号一经使用不得再用, 新加入的玩家(含复活)的编号不得与任何已使用过的玩家编号重合, 包括已死亡的玩家。
5. 技能:
   1. 一个技能必须拥有编号、名称、动作、效果和性质。
   - 技能效果须在其效果文本中写明所属的结算阶段; 效果内部条件的判定时机与读数时点由效果自身规定, 亦须写明。含未写明所属阶段效果的技能视为无效(等同规则未规定的技能), 使用之视作出错。
   2. 每位玩家一回合只能主动使用一个技能。
   3. 一个技能最多可以有30个指向对象, 分别为:
   - 第一指向对象(the $1^{st}$ target)
   - 第二指向对象(the $2^{nd}$ target)
   - 第三指向对象(the $3^{rd}$ target)
   - 第四指向对象(the $4^{th}$ target)
   - ...
   - 第三十指向对象(the $30^{th}$ target)
   4. 每回合所有玩家同时提交本回合使用的技能(同时出招); 提交后全部公开, 所有人可见所有玩家本回合使用的技能。
   5. 自第1回合起可以使用技能; 第0回合为初始化回合, 不出招。
   6. 正式技能应避免过度依赖底层实现(如故意设计技能篡改他人PPS、故意卡满他人512B状态池); 预备技能不受此限。
6. 预备技能:
   1. 技能编号范围 $[0,2^{14})$: 正式技能编号 $[0,2^{13})$(即 $0\sim8191$), 预备技能编号 $[2^{13},2^{14})$(即 $8192\sim16383$)。
   2. 每个预备技能的规定与正式技能相同, 在「预备技能定义」中列出; 需提案加入。
   3. 预备技能可以访问预备状态, 也可以访问正式状态; 正式技能不能依靠预备状态(不得以预备状态作为使用条件或效果)。
   4. 预备技能可用于测试边界情况(如故意卡满他人512B); 用于测试边界情况的技能不能加入正式技能。
   5. 不设预备技能组: 预备技能不分组, 直接以编号 $[2^{13},2^{14})$ 列于「预备技能定义」。
7. 获胜者:
   1. 当游戏结束时, 若仍幸存1位玩家, 则该名玩家为获胜者。
   2. 当游戏结束时, 若无玩家, 视为平局, 则不存在获胜者。
   3. 若为组队制, 场上幸存玩家均为同一队伍的成员时, 该队全员为获胜者(包括已死亡的队友)。
   4. 存在两队或以上队伍时, 比赛继续。
   - 地板(0号玩家)不计入幸存玩家, 不能成为获胜者; 若为组队制, 已死亡的队友仍随队伍计为获胜者。
8. 游戏模式:
   1. 在游戏开始前, 应当确定游戏模式。
   2. 有以下游戏模式可以选择:
    - 普通模式(Normal Mode): 同组玩家无特殊效果。
    - 组队模式(Team Formation Mode): 同组玩家之间造成的伤害无效(仅免除伤害; 同组之间的减益状态、抽元气等非伤害效果仍然有效)。
    - 禁止攻击队友(Friendly Mode): 对同组玩家使用指向性攻击技能视为出错。
    - ...
    > 上述“同组玩家”不包括自己。默认为普通模式。

---

---

### 状态定义 States

基本说明:

- 状态编号范围 $[0,2^{14})$: 正式状态编号 $[0,2^{13})$(即 $0\sim8191$), 预备状态编号 $[2^{13},2^{14})$(即 $8192\sim16383$)。
- 0 号状态固定为**滚木状态**(State of Null): 仅用于占位, 额外储存空间为 0, 无任何效果。
- 每个状态有中文名、英文名。中文名和英文名类型均为名称字符串类型。
- 每个状态可以有127个*以内*的子状态。每个子状态有一个编号, 为$(0,128)$内的正整数。
- 每个状态可以有127个以内的子数据。每个子数据类型不限。每个子数据有一个编号, 为$(0,128)$内的正整数。
- 状态编号分配如下:
  - | Serial Number |     English name       | Chinese name |
    | ------------: | :--------------------: | :----------: |
    |             0 |     State of Null      |   滚木状态   |
    |             1 |  State of Scapegoat    |  召唤物状态  |
    |             2 | State of Invincibility |   无敌状态   |
- **1、2 号为字段状态(不占状态池)**: 召唤物状态、无敌状态分别由 player「常用变量优化」中的「召唤物编号」「无敌回合数」字段直接表示, 不写入状态池, 不占 512B。
- 状态池、子状态树及状态的储存格式见「底层实现·一人信息储存方式(KHH)」。
- **初始状态与死亡状态不是可储存状态**: 它们不出现在状态池中, 也不占编号, 只是概念与判断流程用的工具。
- 状态编号总范围 $[0,2^{14})$, 共 16384 个; 原 3、4 作废。
- **本体不是状态**: 玩家不处于召唤物状态时即处于本体。

定义:

- 滚木状态(State of Null), 0 号状态:
   - 仅用于状态池占位, 额外储存空间为 0; 无任何效果。
   - 玩家初始时, 状态池内所有位置均为滚木状态。
   - 加入其他状态时直接覆盖所占位置; 移除状态时其位置恢复为滚木状态。
- 召唤物状态(State of Scapegoat), 1 号状态:
   - 处于召唤物状态当且仅当玩家的一人信息储存方式(KHH)中 player 的常用变量优化的召唤物编号非 0。
   - 由「召唤物编号」字段直接表示, 不写入状态池、不占 512B; 不因回合流逝自动解除。
   - 进入: 召唤物编号设为非 0(并封存本体数值); 解除: 召唤物编号归 0(并解封)。
- 无敌状态(State of Invincibility), 2 号状态:
   - 玩家处于该状态时, 按「无敌」(概念)处理: 可防规定可防的技能(见「词语解释·无敌」), 但指令扣命不可防, 特殊规定破无敌的技能不可防。
   - 由 player「常用变量优化」的「无敌回合数(包括当回合)」字段直接表示(类型 PV_nRounds, 4B, $[0,2^{32})$), 不写入状态池、不占 512B; 处于无敌状态当且仅当该字段 $>0$, 未处于时该字段为 0。
   - 进入时设定无敌回合数(正整数, 且 $<2^{32}$; 上限 $2^{32}-1$); 每回合末「状态计时」无敌回合数 $-1$, 减至 0 时移除该状态(字段归 0)。技能不得提供 $\geq 2^{32}$ 回合的无敌。
- 初始状态(概念, 不储存, 无编号):
   - 指第0回合玩家的正常状态, 一般为元气数=0, 命数=2, 命数上限=10, 无特殊状态。
- 死亡状态(概念, 不储存, 无编号):
   1. 若玩家命数 $\leq 0$, 则进入该状态。
   2. 进入该状态时, 之前的所有状态被**冻结**, 不丢失、不自动消失: 状态池与「常用变量优化」中的状态字段(召唤物编号、无敌回合数)保持原值, 不清空; 冻结的状态不参与「状态计时」, 不产生效果, 也不可被修改或解除。
   3. 进入该状态的玩家视为地板(在指向、效果与结算上按地板处理), 原则上不能使用技能; 若因机制意外使用技能, 该技能有效, 仍按正常流程结算。其自身的数据不能被进行任何修改(除非增加新的玩家); 对已死亡玩家使用技能会自动重定向为对地使用技能。
   4. 进入该状态时, 清空所有玩家对该玩家的PPS(全部字节置0)。
   5. 已死亡玩家不进行回合数计数: 其一人信息与回合数不随回合推进而更新, 冻结在死亡时的状态。
   6. 地板(0号玩家)永远处于该状态。

---

---

### 召唤物 Scapegoat

- **封存**: 指把本体的元气数、命数、命数上限原封不动留在原地, 不改变任何数据, 也不额外占用存储位; 只是此后「当前」元气数、命数、命数上限改读召唤物1位、2位、3位。
- **解封**: 召唤物状态解除后, 当前元气数、命数、命数上限改回读取本体原位的数值(即封存的三个值)。
- 对于召唤物而言, 元气数指召唤物1位储存的数, 命数指召唤物2位储存的数, 命数上限指召唤物3位储存的数。
- 每个召唤物有一个编号, 为$(0,2^{13})$内的正整数。玩家不处于召唤物状态时即处于本体; 本体不是可储存状态。
- 进入召唤物状态时(即将「常用变量优化」的召唤物编号设为该编号), 召唤物1位、2位、3位按该召唤物(或技能)的定义初始化, 不沿用上次召唤的残留值。
- 通过修改一人信息将某玩家的召唤物编号直接设为非0, 视为按正常「进入」流程处理(封存本体数值, 并按该编号对应召唤物(或技能)的定义初始化召唤物1、2、3位, 不沿用残留值); 设为0视为按正常「解除」流程处理(解封本体数值); 直接修改召唤物1、2、3位数值不触发封存或解封, 仅改写数值。
- 召唤物的构造与析构由召唤物(对应技能)定义。召唤物编号非0→非0(直接召唤新召唤物)时理论上直接覆盖, 按新召唤物的定义执行构造; 召唤物本身可以储存原先召唤物的编号与数据, 析构时重新变为原召唤物, 原召唤物的构造可专门设计对应接口以配合上述恢复。
- 召唤物所需的状态存放于 scapegoat 的「召唤物状态」区(64B), 其内容与储存格式由该召唤物的定义决定; 不占用玩家的状态池(512B)。
- 底层实现: 本体为0号召唤物。

---

---

### 限制 Limits

1. 元气数(*power number*)实数部分范围: $[-2^{119},2^{119})$, 精度: $2^{-8}$, 虚数部分同理。
2. 命数(*lives number*)实数部分范围: $[-2^{55},2^{55})$, 精度: $2^{-8}$, 虚数部分同理。
3. 命数上限(又称命数实际上限, *(actual) upper limit of lives*)范围同命数范围。
4. 伤害(*harm*)范围与命数范围相同, 但通常包含额外信息, 如造成方, 被造成方, 特殊性质等。
5. 对于召唤物(scapegoat)而言:
   - 所有召唤物拥有6个位置储存:
     1. **召唤物1位**对应元气数, 类型为PV_power。
     2. **召唤物2位**对应命数, 类型为PV_lives。
     3. **召唤物3位**对应命数上限, 类型为PV_lives。
     4. **召唤物4位**和**召唤物5位**自行安排, 占空间大小为32B。
     5. **召唤物6位**也被称为**巨大整数存储位置**, 自行安排, 占空间大小为64B。
   - 召唤物所需状态储存在 scapegoat 的「召唤物状态」区, 占64B, 格式由该召唤物的定义决定; 不计入玩家的状态池(512B)。
6. 名称字节数不得超过127字节(名称字符串占128B, 含结束符), 即名称字节数 $\in\{1,2,\cdots,127\}$。
7. 技能编号范围: $[0,2^{14})$, 即 $0\sim16383$; 其中正式技能编号 $0\sim8191$, 预备技能编号 $8192\sim16383$。
8. 玩家数 $\in\{0,1,2,3,\cdots,255\}$
9. 状态编号范围: $[0,2^{14})$, 即 $0\sim16383$; 其中正式状态编号 $0\sim8191$, 预备状态编号 $8192\sim16383$。
10. 无敌回合数上限为 $2^{32}-1$: 任何技能不得提供 $\geq 2^{32}$ 回合的无敌。

---

---

### 技能类别 Skill Categories

按照用处来分 According to their functions:

1. 攻击技能(*Attack Skill, **abbr. AS***):
   - 可以对初始状态下的出元气者<u>*和出**NUS***</u>者造成伤害的技能。
2. 增加元气技能(*Increase Power Skill, **abbr. IPS***):
   - 初始状态下若所有人均出该技能(不考虑出错)会让所有人元气数总和增加**且**不为攻击技能的技能。
3. 防御技能(*Defence Skill, **abbr. DS***):
   - 初始状态下, 若有人对自己出某攻击技能(不考虑出错)且自己出该技能(不考虑出错)不会导致扣命**且**不为攻击技能或增加元气技能的技能。
   - 定义防御技能时必须明确它能防什么(可防的伤害类型, 以及是否可防非伤害效果); 未声明的攻击类型不可防。
   - 「怎么防」由其效果定义: 可防的对象(按伤害类型、技能编号或其他粒度)与有效期, 均按效果文本执行。
   - 防御技能仅覆盖「他人对自己的攻击」; 不设保护他人免受攻击的技能类别, 如将来引入须另行定义类别。
4. 其他技能(*Other Skill, **abbr. OS***):
   - 不属于上述3个类别的技能。
   - 在初始状态不造成伤害、仅在后续回合造成伤害的技能, 按现行定义归为 OS; 此为有意设计。此类技能造成的伤害仍须按「伤害」走完整的伤害类型与抵命流程, 不得因其类别为 OS 而免于被防御。
- 技能「性质」字段承载分类(AS/IPS/DS/OS)与 TON 的编码, 具体格式为黑箱(见 0.0.20); 玩家可见的分类结论以本规则正文的判定为准。
- 分类一律以初始状态下的表现为准, 且仅用于分类, 不得作为任何结算分支的依据; 结算一律按实际产生的伤害与状态进行。
- 不设被动技能。「一回合主动使用一个技能」即指使用技能的唯一形式。

---

按照指向来分 According to the direction:

1. 非指向性技能(*Non-restricted Skill, **abbr. NS***):
   - 其第一指向对象~第三十指向对象必须为0(floor)。
   - 对于**NS**来说, 不可说指向某一玩家。表面上看, 该类型技能没有指向对象。
2. 单指向性技能(*Single Restricted Skill, **abbr. SRS***):
   - 其第二指向对象~第三十指向对象必须为0(floor); 其第一指向对象可为0也可不为。
   - 对于**SRS**来说, 指向某一玩家取决于第一指向对象。表面上看, 该类型技能只有一个指向对象。
3. 双指向性技能(*Dual Restricted Skill, **abbr. DRS***):
   - 其第三指向对象~第三十指向对象必须为0; 其第一指向对象、第二指向对象可为0也可不为。
   - 对于**DRS**来说, 指向某一或二位玩家取决于第一指向对象和第二指向对象。表面上看, 该类型技能只有两个指向对象。
4. 三指向性技能(*Triple Restricted Skill, **abbr. TRS***):
   - 其第四指向对象~~第三十指向对象必须为0; 其第一指向对象~~第三指向对象可为0也可不为。
   - 对于**TRS**来说, 指向某一或二或三位玩家取决于第一指向对象、第二指向对象和第三指向对象。表面上看, 该类型技能只有三个指向对象。
5. 四指向性技能(*Quadruple Restricted Skill, **abbr. QRS***):
   - 其第五指向对象~~第三十指向对象必须为0; 其第一指向对象~~第四指向对象可为0也可不为。
   - 对于**QRS**来说, 指向某一或二或三或四位玩家取决于第一指向对象、第二指向对象、第三指向对象和第四指向对象。表面上看, 该类型技能只有四个指向对象。
6. 更多指向性技能:
   - 对于n指向性技能($n \in\lbrace 1,2,3,...,30\rbrace$), 其第m指向对象($n<m\leq 30,m\in\Z$)必须为0; 其第k指向对象($0<k\leq n, k\in\Z$)可为0也可不为。
   - 对于n指向性技能($n \in\lbrace 1,2,3,...,30\rbrace$)来说, 指向某m($0\leq m\leq n, m\in\Z$)位玩家取决于前m个指向对象。表面上看, 该类型技能只有n个指向对象。

- 指向数(*Targeted Objects' Number, **abbr. TON***):
  - 指一个技能可以指向的玩家的最大个数。
  - 对于每一个技能, 都有唯一的**TON**, 为小于等于30的自然数。
  - **TON**是技能的第二个属性。
  > **TON**为**0**即**NS**, **TON**为**1**即**SRS**, **TON**为**2**即**DRS**, **TON**为**3**即**TRS**, **TON**为**4**即**QRS**

对地条款:
- 0.0.1第4条「技能可以对地。但非范围性技能只能对自己。」废止。
- NS(TON=0): 全部指向对象必须为0, 其效果只能作用于自己或全场(由技能规定), 不得以「对地」为由作用于地板。
- SRS(TON=1): 第一指向对象为0合法; 但作用于地板的伤害与状态一律无效(地板不可被造成有效影响, 见「概念定义·地板」)。
- 对已死亡玩家使用技能自动重定向为对地使用技能(指向对象改为地板), 按对地条款与地板处理, 效果正常结算; 写入地板KHH的内容会被刷掉。
- 指向对象的填写不符合该技能TON的, 按「使用未满足使用条件的技能」处理, 视为出错。

---

---

### 技能名称和分类 Skill Name and Classification

| Serial Number |        English name       |   Attributes   | Abbreviation |  Chinese name  |                     Alias                    |
| ------------: | :-----------------------: | :------------: | :----------: | :------------: | :------------------------------------------: |
|    <u>*0*</u> | <u>*not using skills*</u> | <u>*OS, 0*</u> | <u>*NUS*</u> | <u>*什么也没出*</u> | 滚木 |
|             1 |      break one's leg      |      AS, 1     |      BOG     |      打断双腿      | 注意看,这位玩家只是出了一个平平无奇的技能,就被它恶毒的对手活活打断了双腿,从此下身瘫痪 |
|             2 |           power           |     IPS, 0     |       P      |       元气       |                      抛瓦                      |

---

---

### 技能定义 Skills

1. 打断双腿
   - 动作: 双手握实心拳,分别向指向目标的大腿中部快速反复做锤击动作。若对方没有大腿, 也可以向指向目标的其他部位快速反复做锤击动作。做该动作时, 双手手肘均不能位于肩膀上方。Make a fist with both hands and quickly repeat the hammering motion towards the middle of the target's thigh. If the opponent doesn't have a thigh, you can also perform the hammering motion towards other parts of the target quickly and repeatedly. During this action, the elbows of both hands must not be above the shoulders.
   - 效果: 当回合被执行人命数减$\max(\frac{被执行者命数}{2}, 1)$, 元气数乘二。若1回合被打断n次腿则减$\max(\frac{2^n-1}{2^n}被执行者命数, n)$, 元气数乘$2^n$。若执行者非对自己且被执行者对自己使用打断双腿, 则执行者被打断双腿, 被执行者不被打断双腿。 In a round, the lives of the executed party decrease by $\max\left(\frac{\text{lives}}{2}, 1\right)$, and the power of the executed party doubles. If the legs of the executed party are broken $n$ times in one round, the lives of the executed party decrease by $\max\left(\frac{2^n - 1}{2^n}\text{lives}, n\right)$, and the power of the executed party is multiplied by $2^n$. If the executing party is not targeting itself and the executed party uses break one's leg against itself, then the executing party has its legs broken, and the executed party does not.
   - 注: 该公式以逐次计算为前提, 每次打断按扣减后的最新命数取半; 攻击结算按「计算与标记→扣命」执行(见判断流程), 与本公式一致。
2. 元气
   - 动作: 双手置于身前, 一手手背朝上, 一手手背朝下。双手五指并拢, 食指、中指、无名指和小拇指弯曲。手背朝上的手的重心位于手背朝下的手的重心上方。双手手指内侧应分别接触(大拇指除外)。双手手臂内侧与手掌的夹角不得小于90°且不得大于270°(取主值), 手指背面(大拇指除外)与另一手的手掌内侧相接处。 Place both hands in front of your body, with one hand palm facing upwards and the other palm facing downwards. Keep all fingers of both hands together, with the index finger, middle finger, ring finger and little finger bent. The center of gravity of the hand with the palm facing upwards should be above the center of gravity of the hand with the palm facing downwards. The inner sides of the fingers of both hands should touch (except for the thumb). The angle between the inner sides of the arms and the palms should not be less than 90° and not more than 270° (taking the value between 0° and 360°), and the back of the fingers (except for the thumb) should be connected to the inner side of the palm of the other hand.
   - 效果: 使自己元气数+1 Boost your power by 1 point.

---

---

### 预备技能定义 Preparatory Skills

- 目前没有预备技能 I'm very sorry, but the pre-requisite skills are not available yet.

---

---

### 判断流程 Judgment Process

- 在0回合开始前:
  1. 每位玩家可以选择自己的组别
  2. 决定游戏模式
  3. 每位玩家变为初始状态
- 每回合计算:
  1. 预处理:
     1. 判断是否有新成员加入; 新玩家加入须经全体在场玩家同意
     2. 「上回合技能」「上上回合技能」滚动更新: 先将「上上回合技能」置为原「上回合技能」的值, 再将「上回合技能」置为该玩家上一回合所提交的技能编号(上一回合未提交技能或该回合不存在则置0); 两步顺序不得颠倒
     3. 同时出招: 所有玩家同时提交本回合使用的技能; 提交后全部公开, 所有人可见所有玩家本回合使用的技能
     4. 出错判定: 未提交技能、动作不达标、使用规则未规定的技能或未满足使用条件的技能, 视为出错(仅适用于可使用技能的玩家; 已死亡玩家与加入当回合的新玩家不参与)
  2. 快照: 技能(含指向对象)于同时出招提交时确定; 出错判定仅在预处理进行一次, 依据技能使用条件按提交当时的数据判断, 判定结论本回合有效, 不因结算改变, 不重审、不翻案
  3. 结算顺序固定如下, 不得调换:
     1. 状态移除: 移除剩余回合数已减至0的状态
     2. 状态加入: 加入本回合生效的状态
     3. 属性计算: 元气数、命数上限等被动结算
     4. 攻击结算: 按「计算与标记→扣命」两步进行。计算与标记: 按0.0.1规定的计算顺序(先计算打别人, 再计算打自己)逐次计算每条伤害的数值并标记被执行者; 计算每条时, 被执行者命数按「回合初命数减去此前已标记对其条目的合计数值」读取, 即先前的标记即时生效; 规则未规定计算顺序者由技能定义显式规定。扣命: 被标记者按已计算出的数值, 经「伤害合并→抵命→扣命落账」一个一个扣, 扣命执行顺序与最终结果无关; 技能间的相抵、等级或优先级按技能定义或显式等级表处理
     5. 伤害合并: 合并算子为加法——抵消后制造一个默认的初始伤害0, 把所有伤害条目按效果规定的顺序依次相加; 「一条伤害」指该相加序列中的一个伤害条目
     6. 抵命: 按伤害类型过滤可防性
     7. 扣命落账: 伤害数值计入命数; 「记功」判定与PPS伤害累计字段的累加在本阶段随落账同步进行(被剔除或被抵消为0的伤害记0、不累加); 指令扣命的加命抵消在本阶段进行: 可用于抵消的加命指截至本阶段受者本回合已实际计入命数的增加量(按截断后的实际增量计), 按产生该加命的技能编号升序依次抵消指令扣命, 被抵消部分视为已抵命, 剩余指令扣命照常落账, 加命有剩余时照常计入命数(受命数上限截断); 记功按比例规则照常计算(本应受$n$、实际受$x$, 记$xm/n$, $n=0$时记0); 以修改一人信息实现的同组扣命在本阶段跳过, 该次修改不生效
     8. 清空: 清空0号玩家的KHH(全部字节置0); 清空所有玩家对已死亡玩家的PPS(全部字节置0)
     9. 召唤物解除: 处于召唤物状态且召唤物命数$\leq0$者, 解除召唤物状态
     10. 死亡判定: 命数$\leq0$者进入死亡状态
     11. 扣命惩罚: 当回合扣命数$>1$者, 元气数清零(含本回合进入死亡状态的玩家; 死亡状态的数据冻结不适用于结算流程本身明确规定的数据修改, 冻结仅指不再因回合推进或技能效果而更新)
     12. 状态计时: 声明了「剩余回合」参数的状态, 剩余回合$-1$(减至0即到期); 无敌状态的「无敌回合数」$-1$
     13. 胜负判定: 幸存玩家数为0或幸存玩家均属同一组时游戏结束, 否则继续
  4. 同时性: 互不依赖的结算视为同时发生; 出现循环依赖时, 按技能编号升序打破(仅作穷尽规则后的最后确定性排序)
  5. 冲突处理: 技能之间的相抵、等级或优先级按技能定义或显式等级表处理, 不得以技能编号决定强弱或生效先后
  6. 多目标: 一个技能对$n$个目标产生$n$条独立伤害条目, 视为$n$次, 不视为1次
- 新技能加入(提案通过)时, 须按其效果修改本判断流程; 效果插入流程的位置随其定义一并写明。对触发「之前回合」的出错, 按该技能对流程的修改实现; 对触发「当回合或接下来的回合」的出错, 可直接通过加状态实现。
- 在游戏结束后判断谁是获胜者。

---

---

### 其他规定 Other Regulations

1. 超限: 专指超出数据类型可表示范围, 处理为清零(元气数超限者清零, 命数、命数上限同理)。命数被清零后即为0, 必然在死亡判定中进入死亡状态。When a value exceeds the limit, it is reset to zero. The same applies to the fate count and its upper limit.
2. 任何一步计算结束后进行超限判断; 运算内部不作超限判断。「一步计算」指一次数据类型自带的运算。A super-limit check is performed after each calculation step; no check is performed inside an operation.
3. 计算结果超出目标类型的精度部分, 向0截断(向零取整)。When the result exceeds the precision of the target type, it is truncated towards zero.
4. 超过命数上限不属超限: 命数超过命数上限时按命数上限截断, 不触发超限清零; 截断后的命数仍须照常通过死亡判定。
   - 命数上限$>0$: 截断后命数=上限$>0$, 存活。
   - 命数上限$=0$: 截断后命数$=0$, 因命数$\leq0$进入死亡状态。
   - 命数上限$<0$: 截断后命数=上限$<0$, 进入死亡状态。
   - 命数上限自身被超限清零为0时, 即落入「上限$=0$」情形。
5. 命数上限(又称命数实际上限)是玩家属性, 初始为10, 可被技能改变; 改变后立即按本条第4项处理。
6. 元气数无「上限」概念, 只受类型范围约束。
7. 当回合扣命数: 指该玩家本回合命数的净减少量, 即回合初命数减回合末命数(加命按负数计入), 与扣命通过何种方式造成无关(伤害条目或修改一人信息均计入); 于回合末「扣命惩罚」中计算, $>1$者元气数清零。该惩罚在召唤物解除之后计算, 召唤物解除不能消除惩罚。
8. 出错扣所有命: 出错者的技能完全不结算(不生成任何伤害条目、不改变任何数值、不附加任何状态), 同时进入死亡状态。「出错扣所有命」与「放弃游戏(即刻进入死亡状态)」为同一结果的两种表述, 不构成额外惩罚, 且不得被加命抵消。
9. 死亡玩家的数据冻结; 死亡玩家视为地板(见「概念定义·地板」与「状态定义·死亡状态」)。
10. 「复活」以新增一名玩家实现: 新玩家使用新编号(不得与任何已使用过的玩家编号重合, 包括已死亡的玩家), 按技能规定的初始数据初始化; 原死亡玩家保持死亡状态。0.0.17第7条第3项「除非增加新的玩家」的例外正指本款。新增玩家须经全体在场玩家同意, 且须使玩家数不超过255; 已达255时不得复活。
11. 打腿版的出错判定不能依靠256回合及之前的状态或技能等。

<div style="page-break-after: always;"></div>

## 底层实现 Underlying Layer


### 底层概念 Underlying Layer's Concepts

1. 什么也没出(*Not Using Skills, **abbr. NUS***):
   - 其应当被视为0号技能(zeroth skill, $0^{th}$ skill)。不能被主动使用。
2. 玩家:
   1. 底层上把地板视为玩家。
   2. 玩家的名字:
      1. 玩家的名字存储在名字列表中。
      2. 玩家的名字字节数不得超过127字节(名字字符串占128B, 含结束符)。
      3. 玩家的名字是常量字符串。
      4. 玩家的名字和计算过程无关。
      5. 0号玩家(地板)的名字固定为 floor。
   3. 玩家的分组:
      1. 在默认情况下, 每位玩家的组别为自己的编号。
      2. 地板的组别为0。
      3. 玩家组别为小于256的正整数。组别相同的玩家在同一个组里。组的编号不得超过玩家数量。
   4. “命数”“元气数”“命数上限”等视为玩家的属性。命数和命数上限类型为PV_lives, 元气数类型为PV_power。
3. 技能:
   1. 每个技能:
      | 名称               |   字节数 | 存储形式                 | 说明                                                                |
      | :--------------- | ----: | :------------------- | :---------------------------------------------------------------- |
      | 编号 Serial Number |     2 | 一般编号类型               | 必须为小于16384的自然数; 正式技能编号小于8192, 预备技能编号不小于8192          |
      | 名称 Name          |   512 | 复合类型(名称字符串 * 4)      | 英文名(English name), 缩写(Abbreviation), 中文名(Chinese name), 别称(Alias) |
      | 动作 Movement      |  4096 | 复合类型(其它字符串2048B * 2) | 中文和其英文翻译                                                          |
      | 条件 Precondition  |  1024 | 二进制数据类型              | 以打腿版程序实现为准                                                        |
      | 效果 Effect        | 10240 | 复合类型(其它字符串5120B * 2) | 中文和其英文翻译                                                          |
      | 性质 Type          |   128 | 二进制数据类型              | 以打腿版程序实现为准                                                        |
      | 空格 Spaces        |   382 | 其它字符串382B            | 空字符串                                                              |
      | 总计 Total         | 16384 | 含「空格」382B            | 与 PV_skill 占用空间一致                                             |
   2. 使用技能:
      | 名称   | 字节数 | 存储形式              |
      | :--- | --: | :---------------- |
      | 技能编号 |   2 | 一般编号类型            |
      | 指向对象 |  30 | 复合类型(玩家编号类型 * 30) |
      | 总计   |  32 | 复合类型              |
   3. 技能条件只能与以下内容有关:
      - 局内设置
      - 可查询范围内的玩家回合信息
      - PPS
4. 召唤物:
   1. 本体为0号召唤物。
5. 伤害:
   1. 伤害由以下部分组成: 造成者(1B), 受伤害者(1B), 伤害类型(2B), 伤害数值(16B), 造成伤害的技能(2B); 合计22B(PV_harm)。
   2. 伤害数值范围同命数范围。
   3. 伤害表每回合在「攻击结算」前建立, 在「扣命落账」完成后清空; 伤害不跨回合累积; 伤害在伤害表中存储, 在抵伤环节计算。
   4. 伤害类型取值:
      | 值 | 名称 | 可被「防」 | 可被「无敌」 | 备注 |
      |:--:|:--|:--:|:--:|:--|
      | 1 | 普通伤害 | 可 | 可 | |
      | 2 | 指令扣命 | 不可 | 不可 | 可被加命抵消 |
      | 3 | 无视防御 | 不可 | 可 | 由破无敌技能产生 |
      | 4 | 破无敌 | 可 | 不可 | 须由技能明示 |

---

---

### 局内设置 Game Settings

- 游戏包含下列局内设置:
  1. 玩家数量
  2. 玩家名称
  3. 游戏模式
  4. 对局名称(type: PV_str_names)
  5. 个性化初始状态(每人均有)
     - 个性化初始状态由玩家商量决定
     - 每个人按个性化初始状态进行初始化
     - 个性化初始状态默认情况下为初始状态。
     - 须同时满足: 命数为实数且$>0$; 命数上限为实数且$\geq$命数; 元气数为实数; 不附带任何状态; 不处于死亡状态或召唤物状态。不满足者退回初始状态。
     - 属局内设置, 与「初始状态」冲突时以个性化初始状态为准。
  6. 回合数: 仅指第0回合回合计数的初值(默认0), 不构成任何强制结束条件; 回合数不设上限(0.0.21不变)。

---

---

### 打腿版一人信息储存方式(**KHH**) Storage Method

1. 每位玩家每回合有1KiB空间储存信息。每位玩家的一人信息只保留最近256回合(含当回合), 更早的回合信息视为不存在(0.0.8「不保存256回合及之前的玩家信息」即为此意)。
2. 已死亡玩家不进行回合数计数: 其一人信息与回合数不随回合推进而更新, 冻结在死亡时的状态。
3. 具体储存方式:
   1. player:
      - 元气数: 32 B
      - 命数: 16 B
      - 命数上限: 16 B
      - 常用变量优化: 16 B
        - 编号(1B): PV_pID
        - 召唤物编号(2B): PV_sID
        - 组别(1B): PV_pID
        - 回合数(4B): PV_nRounds (该玩家信息所属回合与当前回合之差, 相对偏移; 仅保留最近256回合, 故取值恒在$[0,255]$)
        - 无敌回合数(包括当回合)(4B): PV_nRounds (处于无敌状态当且仅当$>0$; 上限$2^{32}-1$)
        - 上回合技能(2B): PV_sID
        - 上上回合技能(2B): PV_sID
        - (两字段于每回合预处理「判断是否有新成员加入」之后、「同时出招」之前滚动更新, 见判断流程; 第0回合开始前均为0)
      - 第4位置: 16 B
      - 第5位置: 32 B
      - 第6位置: 32 B
      - 第7位置: 16 B
      - 第8位置: 16 B
      - 第9位置: 16 B
      - 第10位置: 8 B
      - 第11位置: 8 B
   2. scapegoat:
      - 召唤物状态: 64 B
        - 存放召唤物所需的状态; 其内容与储存格式由该召唤物的定义决定; 不计入玩家的 state 区(512 B), 也不属于玩家的状态池。
      - 召唤物1位: 32 B
      - 召唤物2位: 16 B
      - 召唤物3位: 16 B
      - 召唤物4位: 32 B
      - 召唤物5位: 32 B
      - 巨大整数存储位置: 64 B
   3. state: 512 B
      1. 状态池中每个条目依次为: 状态编号(2B); 若当前节点有子状态, 其后为子状态编号(1B), 否则无此字节; 然后是该节点的储存信息(N B)。
         - 第 1 层为状态本身; 子状态编号为 0 表示本条目存的是当前节点本身, $k\in(0,128)$ 表示进入其第 $k$ 个子状态。
         - 子状态可以拥有子状态。每进入一层子状态, 在其子状态编号之后按该子状态是否有子状态决定是否再追加 1B 子状态编号(0 表示到该层为止, $k$ 表示再进入其第 $k$ 个子状态), 直到读到 0 或到达无子状态的节点为止; 递归深度不受状态池限制(嵌套深度不限, 仅受每棵树节点数不超过 1024 的限制)。
         - 一个状态与其每个被存放的子状态(含各级子状态)构成一棵树: 该状态为根节点, 其子状态为子节点, 逐层递归; 每个节点只属于一个父节点, 不存在共享子树或环。一棵状态树的节点数(含根节点及其各级子状态)不得超过 1024。
         - 一个状态与其每个被存放的子状态(含各级子状态)各占一个条目; 储存信息由该节点自行规定。
      2. 所有状态储存必须以 2 字节对齐: 每个条目的起始地址必须是偶数(状态编号一栏在状态池中的地址为 2 的倍数); 条目总长度须为偶数, 储存信息为奇数长度时末尾补 1 个 0x00 填充字节, 读取时跳过。
      3. 0 号滚木状态即空位: 只占 2B(状态编号 2B, 无子状态编号字节, 额外储存空间 0B)。状态池共 512B, 初始为 256 个滚木状态, 即全池皆空位。1、2 号字段状态由 player「常用变量优化」字段表示, 不占池中字节。
      4. 加入: 找到长度足够的连续空位(连续的 2B 全 0 单元, 从偶数地址起), 直接覆盖写入该状态及其各级子状态的条目; 写入后原空位不再是滚木状态。
      5. 移除: 将该条目占用的每个 2B 单元写回 0, 恢复为滚木状态; 不移动其他条目。
      6. 全池 512B 共享, 先到先得。装不下时可压缩或紧凑整理(在确保结果正确的情况下可以进行优化, 如整体移动已有条目、按状态定义压缩子数据等, 不得改变语义); 仍无法存储时无法加入此状态: 不生效、不排队、不追踪, 替代效果由技能自定。最小条目(2B)最多 256 个, 带参数或子状态的条目按各自长度折算。0.0.2 的「非指向性状态 ≤ 504、指向性状态 ≤ 32」作废。
      7. 状态的参数(剩余回合、层数、来源、数值、子状态、子数据等)只有该状态定义中声明了才占字节。未声明「剩余回合」参数的状态不因回合流逝而移除, 只在技能明确解除时移除; 进入死亡状态时状态被冻结而非移除。
      8. 剩余回合的计时: 状态加入当回合即参与「状态计时」并 $-1$; 剩余回合 $=n$ 的状态自加入当回合起生效 $n$ 个回合, 于第 $n$ 个回合的「状态计时」减至 0, 并在下一回合的「状态移除」中移除。
      9. 同一状态再次加入时, 按该状态自有规定处理; 未规定者视为幂等(只保留一个条目)。
   4. skill:
      - 技能编号: 2 B
      - 指向对象编号: 30 B

---

---

### 玩家-玩家储存器 Player-Player Storage

1. 每位玩家对每位玩家会有2KiB的空间储存信息, 请妥善利用。具体储存方式为底层实现。
2. 每份PPS(2KiB)的前16B(偏移0~15)固定记录PPS持有者对其对象累计造成的伤害总量, 类型PV_lives(16B), 初始为0; 每次「记功」判定持有者对其对象造成伤害时, 将该次伤害值累加计入(累加超限按超限规则清零); 该字段由规则维护, 不属于技能写入的内容; 该份PPS被整份清空时随之一并清零。
3. 可查询范围与 PPS:
   1. 可查询范围 = 所有玩家最近256回合的一人信息(窗口见KHH)与PPS + 本回合全部玩家已公开的「使用技能」记录。
   2. 技能使用条件可读所有玩家最近256回合的一人信息与PPS。
   3. 技能效果可按技能规定写PPS, 包括他人的PPS。
   4. 对他人命数的改变(扣命或加命)可以伤害条目表示(按「攻击结算→伤害合并→抵命→扣命落账」流程结算), 也可以通过修改他人一人信息实现; 具体方式由技能规定。
   5. 技能效果可按技能规定修改一人信息(包括他人的一人信息); 元气数、命数上限等数值及状态按技能规定与判断流程对应阶段结算(如打断双腿使被执行者元气数乘二)。
   6. 在「扣命落账」后清空所有玩家对已死亡玩家的PPS; 玩家进入死亡状态时亦清空所有玩家对其PPS。
   7. 由此, 0.0.8「出错判定不能依靠256回合及之前的状态或技能」自动成立。

---

---

### 打腿版数据类型 Data Type

- 字符串类型(String type): ***PV_str***
  1. 名称字符串(Name Character Array): ***PV_str_names***
     - 占用空间: 128B
     - 可以存储128B以内的信息, 以0字符为结束标志。
     - 用作技能名、玩家名称、预备技能名称等。
  2. 其它字符串(Other Character Array): ***PV_str_others***
     - 占用空间: 视情况而定
     - 可以存储占用空间B数以内B的信息, 以0字符为结束标志。
     - 可以用作技能动作、效果等字符表述等的地方。
- 数字类型(Numeric type): ***PV_num***
  - 玩家编号类型(Player ID Type): ***PV_pID***
    - 占用空间: 1B。范围: $[0,2^8)$。
  - 一般编号类型(Normal ID Type): ***PV_sID***
    - 占用空间: 2B。范围: $[0,2^{16})$。
  - 普通回合数类型(Normal Rounds' Number Type): ***PV_nRounds***
    - 占用空间: 4B。范围: $[0,2^{32})$。
  - 长回合数类型(Longer Rounds' Number Type): ***PV_lRounds***
    - 占用空间: 8B。范围: $[0,2^{64})$。
  - 8位有符号整数类型(Signed 8-bit Integer Type): ***PV_i8***
    - 占用空间: 1B。范围: $[-2^7,2^7)$。
  - 16位有符号整数类型(Signed 16-bit Integer Type): ***PV_i16***
    - 占用空间: 2B。范围: $[-2^{15},2^{15})$。
  - 32位有符号整数类型(Signed 32-bit Integer Type): ***PV_i32***
    - 占用空间: 4B。范围: $[-2^{31},2^{31})$。
  - 64位有符号整数类型(Signed 64-bit Integer Type): ***PV_i64***
    - 占用空间: 8B。范围: $[-2^{63},2^{63})$。
  - 128位有符号整数类型(Signed 128-bit Integer Type): ***PV_i128***
    - 占用空间: 16B。范围: $[-2^{127},2^{127})$。
  - 11+4定点数类型(11+4 Fixed-Point Number Type): ***PV_11p4***
    - 占用空间: 2B。范围: $[-2^{11},2^{11})$; 精度: $2^{-4}$。
  - 27+4定点数类型(27+4 Fixed-Point Number Type): ***PV_27p4***
    - 占用空间: 4B。范围: $[-2^{27},2^{27})$; 精度: $2^{-4}$。
  - 55+8定点数类型(55+8 Fixed-Point Number Type): ***PV_55p8***
    - 占用空间: 8B。范围: $[-2^{55},2^{55})$; 精度: $2^{-8}$。
  - 119+8定点数类型(119+8 Fixed-Point Number Type): ***PV_119p8***
    - 占用空间: 16B。范围: $[-2^{119},2^{119})$; 精度: $2^{-8}$。
  - 元气类型(Power Type): ***PV_power***; ***PV_com256***
    - 占用空间: 32B。实部: 119+8定点数类型; 虚部: 119+8定点数类型。
  - 命数类型(Lives Type): ***PV_lives***; ***PV_com128***
    - 占用空间: 16B。实部: 55+8定点数类型; 虚部: 55+8定点数类型。
  - 8B复数类型(64-bit complex type): ***PV_com64***
    - 占用空间: 8B。实部: 27+4定点数类型; 虚部: 27+4定点数类型。
  - 布尔类型: ***PV_bool***
    - 占用空间: 1b。
  - 四元数类型(Quaternion type): ***PV_quaternion***
    - 占用空间: 64B。
    - 119+8定点数类型 * 4。
  - 短四元数类型(Short Quaternion type): ***PV_s_quaternion***
    - 占用空间: 32B。
    - 55+8定点数类型 * 4。
  - 巨大定点数类型(Giant fixed-point number type): ***PV_447p64***
    - 占用空间: 64B。范围: $[-2^{447},2^{447})$; 精度: $2^{-64}$。
  - 完美类型(Perfect type): ***PV_perfect***, 属于四元数类型(Quaternion type)
    - 四元数结构: 四个分量依次为实部与三个虚部分量(i, j, k), 乘法表与运算规则同四元数。
    - 占用空间: 256B。
    - 巨大定点数类型 * 4。
    - 用于两个实在是难以计算的类型的中间类型。  
      |  |  |  
      | --- | --- |
  > 相同数字类型间提供以下运算: component, +, -, *, /, &, |, ^, <<, >>, abs, >, <, $\leq$, $\geq$, $\not<$, $\not>$, $\not\leq$, $\not\geq$, =, $\not=$, Re($\Re$), Im($\Im$)。详见**关于计算的详细说明**。  
  > 在这些运算(+, -, *, /, abs)结果上, 会进行超限判断和向0取整。但在运算中不会。  
  > |  |  |  
  > | --- | --- |  
  > component、abs、Re、Im返回值类型为参数的实数部分的数据类型。+, -, *, /, &, |, ^, <<, >>返回的类型为原类型。四元数、完美类型与复数类型(com64、lives、power)的位运算(&, |, ^, <<, >>)按分量逐个进行; 定点数与整数类型的位运算按其位模式直接进行; >> 对负数左操作数在左侧补1(算术右移), << 及正数的 >> 补0; PV_bool 参与算术与位运算时视为 i8。$\leq$, $\geq$, $\not<$, $\not>$, $\not\leq$, $\not\geq$, =, $\not=$ 返回的类型为布尔类型。  
  > 不同的数据类型之间的计算, 会先转换为相同的更大类型, 再进行。具体见下表。$a^b$ 的计算同样按类型提升表进行: $a$、$b$ 先提升为共同类型再计算; 计算结果的维度高于该类型可表示的维度时, 直接舍弃表示不了的维度。

  各数值类型编号(自0起): num(0)、pID(1)、sID(2)、nRounds(3)、lRounds(4)、i8(5)、i16(6)、i32(7)、i64(8)、i128(9)、11p4(10)、27p4(11)、55p8(12)、119p8(13)、447p64(14)、com64(15)、lives(16)、power(17)、s_quaternion(18)、quaternion(19)、perfect(20)。

  类型提升表(行=左操作数, 列=右操作数; 类型名省略前缀 PV_; 行列均按类型编号升序; 因表过宽, 按列分为六部分, 每部分行与行标签相同):

  | 左 \ 右 | num | pID | sID | nRounds |
  |:--|:--:|:--:|:--:|:--:|
  | **num** | num | pID | sID | nRounds |
  | **pID** | pID | pID | sID | nRounds |
  | **sID** | sID | sID | sID | nRounds |
  | **nRounds** | nRounds | nRounds | nRounds | nRounds |
  | **lRounds** | lRounds | lRounds | lRounds | lRounds |
  | **i8** | i8 | i16 | i32 | i64 |
  | **i16** | i16 | i16 | i32 | i64 |
  | **i32** | i32 | i32 | i32 | i64 |
  | **i64** | i64 | i64 | i64 | i64 |
  | **i128** | i128 | i128 | i128 | i128 |
  | **11p4** | 11p4 | 11p4 | 27p4 | 55p8 |
  | **27p4** | 27p4 | 27p4 | 27p4 | 55p8 |
  | **55p8** | 55p8 | 55p8 | 55p8 | 55p8 |
  | **119p8** | 119p8 | 119p8 | 119p8 | 119p8 |
  | **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
  | **com64** | com64 | com64 | com64 | lives |
  | **lives** | lives | lives | lives | lives |
  | **power** | power | power | power | power |
  | **s_quaternion** | s_quaternion | s_quaternion | s_quaternion | s_quaternion |
  | **quaternion** | quaternion | quaternion | quaternion | quaternion |
  | **perfect** | perfect | perfect | perfect | perfect |

  | 左 \ 右 | lRounds | i8 | i16 | i32 |
  |:--|:--:|:--:|:--:|:--:|
  | **num** | lRounds | i8 | i16 | i32 |
  | **pID** | lRounds | i16 | i16 | i32 |
  | **sID** | lRounds | i32 | i32 | i32 |
  | **nRounds** | lRounds | i64 | i64 | i64 |
  | **lRounds** | lRounds | i128 | i128 | i128 |
  | **i8** | i128 | i8 | i16 | i32 |
  | **i16** | i128 | i16 | i16 | i32 |
  | **i32** | i128 | i32 | i32 | i32 |
  | **i64** | i128 | i64 | i64 | i64 |
  | **i128** | i128 | i128 | i128 | i128 |
  | **11p4** | 119p8 | 11p4 | 27p4 | 55p8 |
  | **27p4** | 119p8 | 27p4 | 27p4 | 55p8 |
  | **55p8** | 119p8 | 55p8 | 55p8 | 55p8 |
  | **119p8** | 119p8 | 119p8 | 119p8 | 119p8 |
  | **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
  | **com64** | power | com64 | com64 | lives |
  | **lives** | power | lives | lives | lives |
  | **power** | power | power | power | power |
  | **s_quaternion** | quaternion | s_quaternion | s_quaternion | s_quaternion |
  | **quaternion** | quaternion | quaternion | quaternion | quaternion |
  | **perfect** | perfect | perfect | perfect | perfect |

  | 左 \ 右 | i64 | i128 | 11p4 | 27p4 |
  |:--|:--:|:--:|:--:|:--:|
  | **num** | i64 | i128 | 11p4 | 27p4 |
  | **pID** | i64 | i128 | 11p4 | 27p4 |
  | **sID** | i64 | i128 | 27p4 | 27p4 |
  | **nRounds** | i64 | i128 | 55p8 | 55p8 |
  | **lRounds** | i128 | i128 | 119p8 | 119p8 |
  | **i8** | i64 | i128 | 11p4 | 27p4 |
  | **i16** | i64 | i128 | 27p4 | 27p4 |
  | **i32** | i64 | i128 | 55p8 | 55p8 |
  | **i64** | i64 | i128 | 119p8 | 119p8 |
  | **i128** | i128 | i128 | 447p64 | 447p64 |
  | **11p4** | 119p8 | 447p64 | 11p4 | 27p4 |
  | **27p4** | 119p8 | 447p64 | 27p4 | 27p4 |
  | **55p8** | 119p8 | 447p64 | 55p8 | 55p8 |
  | **119p8** | 119p8 | 447p64 | 119p8 | 119p8 |
  | **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
  | **com64** | power | perfect | com64 | com64 |
  | **lives** | power | perfect | lives | lives |
  | **power** | power | perfect | power | power |
  | **s_quaternion** | quaternion | perfect | s_quaternion | s_quaternion |
  | **quaternion** | quaternion | perfect | quaternion | quaternion |
  | **perfect** | perfect | perfect | perfect | perfect |

  | 左 \ 右 | 55p8 | 119p8 | 447p64 | com64 |
  |:--|:--:|:--:|:--:|:--:|
  | **num** | 55p8 | 119p8 | 447p64 | com64 |
  | **pID** | 55p8 | 119p8 | 447p64 | com64 |
  | **sID** | 55p8 | 119p8 | 447p64 | com64 |
  | **nRounds** | 55p8 | 119p8 | 447p64 | lives |
  | **lRounds** | 119p8 | 119p8 | 447p64 | power |
  | **i8** | 55p8 | 119p8 | 447p64 | com64 |
  | **i16** | 55p8 | 119p8 | 447p64 | com64 |
  | **i32** | 55p8 | 119p8 | 447p64 | lives |
  | **i64** | 119p8 | 119p8 | 447p64 | power |
  | **i128** | 447p64 | 447p64 | 447p64 | perfect |
  | **11p4** | 55p8 | 119p8 | 447p64 | com64 |
  | **27p4** | 55p8 | 119p8 | 447p64 | com64 |
  | **55p8** | 55p8 | 119p8 | 447p64 | lives |
  | **119p8** | 119p8 | 119p8 | 447p64 | power |
  | **447p64** | 447p64 | 447p64 | 447p64 | perfect |
  | **com64** | lives | power | perfect | com64 |
  | **lives** | lives | power | perfect | lives |
  | **power** | power | power | perfect | power |
  | **s_quaternion** | s_quaternion | quaternion | perfect | s_quaternion |
  | **quaternion** | quaternion | quaternion | perfect | quaternion |
  | **perfect** | perfect | perfect | perfect | perfect |

  | 左 \ 右 | lives | power | s_quaternion | quaternion |
  |:--|:--:|:--:|:--:|:--:|
  | **num** | lives | power | s_quaternion | quaternion |
  | **pID** | lives | power | s_quaternion | quaternion |
  | **sID** | lives | power | s_quaternion | quaternion |
  | **nRounds** | lives | power | s_quaternion | quaternion |
  | **lRounds** | power | power | quaternion | quaternion |
  | **i8** | lives | power | s_quaternion | quaternion |
  | **i16** | lives | power | s_quaternion | quaternion |
  | **i32** | lives | power | s_quaternion | quaternion |
  | **i64** | power | power | quaternion | quaternion |
  | **i128** | perfect | perfect | perfect | perfect |
  | **11p4** | lives | power | s_quaternion | quaternion |
  | **27p4** | lives | power | s_quaternion | quaternion |
  | **55p8** | lives | power | s_quaternion | quaternion |
  | **119p8** | power | power | quaternion | quaternion |
  | **447p64** | perfect | perfect | perfect | perfect |
  | **com64** | lives | power | s_quaternion | quaternion |
  | **lives** | lives | power | s_quaternion | quaternion |
  | **power** | power | power | quaternion | quaternion |
  | **s_quaternion** | s_quaternion | quaternion | s_quaternion | quaternion |
  | **quaternion** | quaternion | quaternion | quaternion | quaternion |
  | **perfect** | perfect | perfect | perfect | perfect |

  | 左 \ 右 | perfect |
  |:--|:--:|
  | **num** | perfect |
  | **pID** | perfect |
  | **sID** | perfect |
  | **nRounds** | perfect |
  | **lRounds** | perfect |
  | **i8** | perfect |
  | **i16** | perfect |
  | **i32** | perfect |
  | **i64** | perfect |
  | **i128** | perfect |
  | **11p4** | perfect |
  | **27p4** | perfect |
  | **55p8** | perfect |
  | **119p8** | perfect |
  | **447p64** | perfect |
  | **com64** | perfect |
  | **lives** | perfect |
  | **power** | perfect |
  | **s_quaternion** | perfect |
  | **quaternion** | perfect |
  | **perfect** | perfect |

- 二进制数据类型: ***PV_binary***
  - 占用空间: 视情况而定
- 复合类型: ***PV_struct***
  1. 伤害类型(Harm type): ***PV_harm***
     - 占用空间: 22B。
     - 造成者(1B), 受伤害者(1B), 伤害类型(2B), 伤害数值(16B), 造成伤害的技能(2B)。
  2. 技能类型(Skill Type): ***PV_skill***
     - 占用空间: 16384B。
  3. 技能使用类型(Type of Skill Usage): ***PV_skilluse***
     - 占用空间: 32B。
  4. 状态类型(State type): ***PV_state***
     - 占用空间: 视情况而定。
  5. 范围类型(Range Type): ***PV_range***
     - 占用空间: 左右数据类型大小 + 1B
     - 存储左数据(必须为数字类型)、右数据(必须为数字类型)、和一字节(表示开区间、闭区间等信息)。
     - 数据类型可以使用属于符号($\in$)、不属于符号($\notin$)连接范围类型。范围类型可以使用被子集符号($\subset$)、非子集($\not\subset$)、等于符号($=$)、不等于符号($\not =$)、并集符号($\cup$)、交集符号($\cap$)、相对补集符号($-$)连接范围类型。

---

---

### 关于计算的详细说明 Detailed explanation of the calculation

1. 所有数字类型都提供进行指数、对数、平方根运算.
2. 在不能表示无穷的数据类型中, 无穷大(inf)等价于0.在不能表示非数字的数据类型中, 非数字(NaN)等价于0.
3. 若计算a-inf, 则当a=+inf时结果为NaN, 否则结果为-inf.
4. 当计算 $a^b$ 时:
   1. 若a=0:
      - 若b=0, 结果为NaN.
      - 若b>0, 结果为0.
      - 若b<0, 结果为inf.
      - 否则结果为NaN.
   2. 否则, 若b为整数(即b的实部为整数且所有虚部分量为0):
      - 若b>0, 则一个一个乘.
      - 若b=0, 结果为1.
      - 若b<0, 则结果为 $\frac{1}{a^{-b}}$.
   3. 否则, 若b为实数(即b的所有虚部分量为0):  
      设 $b=s+v$($s$ 为整数, $v$ 为 $b$ 的小数部分, $v=b-s$), 结果为 $a^s\cdot(\sqrt{a})^{2v}$. 因单元素的幂两两可交换且 $(\sqrt{a})^2=a$, 结果与 $s$ 的取法无关.
   4. 否则, 结果被认为是 $e^{(\ln a)\cdot b}$(乘法次序为 $(\ln a)\cdot b$; 非实数 $b$ 时该式仅为形式定义, 不享有指数律).
5. 当计算 $\log_a(b)$ 时:
   1. 若a=0, 结果为NaN.
   2. 否则, 若a=1, 结果为NaN.
   3. 否则, 若b=0, 结果为inf.
   4. 否则, 若b=inf, 结果为inf.
   5. 否则, 结果被认为是 $\frac{\ln(b)}{\ln(a)}$.
6. 当计算 $\frac{a}{b}$ 时:
   1. 若b=0:
      1. 当a=0时, 结果为NaN,
      2. 否则, 结果为inf.
   2. 若b=inf:
      1. 当a=inf时, 结果为NaN,
      2. 否则, 结果为0.
   3. 否则, 结果视为$a\cdot b^{-1}$.
7. 平方根运算取主值: 对 $x\neq0$, 写 $x=|x|(\cos\theta+\hat{u}\sin\theta)$($\theta\in[0,\pi]$, $\hat{u}$ 为单位化虚部向量), 定义 $\sqrt{x}:=\sqrt{|x|}\left(\cos\dfrac{\theta}{2}+\hat{u}\sin\dfrac{\theta}{2}\right)$; 虚部非零或 $x>0$ 时, 此即唯一实部为正的根. 当 $x=-r<0$ 时方程 $x^2=-r$ 对任意单位纯虚方向 $\hat{u}$ 均有根 $\sqrt{r}\,\hat{u}$, 故规定取第一虚部单位 $e_1$ 方向, 即 $\sqrt{-r}:=\sqrt{r}\,e_1$. $\sqrt{0}:=0$.
8. 对于NaN的运算, 结果为NaN.
9. 自然对数与指数: 对 $x\neq0$ 按第7条写法 $x=|x|(\cos\theta+\hat{u}\sin\theta)$, 取自然对数主值 $\ln x:=\ln|x|+\theta\hat{u}$; 当 $x=-r<0$ 时规定 $\hat{u}=e_1$, 即 $\ln(-r):=\ln r+\pi e_1$; $\ln0$ 无定义, 结果为 $-\infty$; 不能表示 $-\infty$ 的类型按第2条约定处理. 指数 $\exp x:=e^{\Re x}\left(\cos|v|+\dfrac{v}{|v|}\sin|v|\right)$($v$ 为虚部向量; $v=0$ 时 $\exp x=e^{\Re x}$), 在整个四元数空间上单值, 无需取主值. 恒有 $\exp(\ln x)=x$($x\neq0$); 反之 $\ln(\exp x)=x$ 仅当 $|v|<\pi$(或 $v=\pi e_1$)时成立, 一般因 $\exp$ 在虚方向以 $2\pi$ 为周期而不等.
10. 对于复杂的运算, 打腿版不保证精度.
11. 在以上计算结束后, 进行超限判断.
12. 具体结果请以打腿版实现为准.

---

---

### 关于与其他版本的兼容问题 Regarding compatibility with other editions

- 若*元气娱乐版*(*Power Entertainment*)与*元气抢先版*(*Power Anticipate*)同时参与, 两者之间的一致性由双方协商确定, 协商结果须在开局前经全体玩家确认。
- 若无协商结果, 以*元气娱乐版*为准。
- 仅*元气娱乐版*参与时, 以*元气娱乐版*为准; 仅*元气抢先版*参与时, 以*元气抢先版*为准; 两者均未参与时, 兼容规则由本规则与对局双方约定。
- 由于对方版本的严谨性大概率低于*元气打腿版*, 因此结合后规则严谨程度会有所下降, 属正常现象。

<div style="page-break-after: always;"></div>

## 更新公告 Annoucements

### 元气打腿版 0.0.0 更新公告 Power Violence Edition 0.0.0 annoucement

技能 skill:

1. 打断双腿(*break one's leg*)
   - 当回合被执行人命数减$\max(\frac{被执行者命数}{2}, 1)$, 元气乘二。若1回合被打断n次腿则减$\max(\frac{2^n-1}{2^n}被执行者命数, n)$, 元气乘$2^n$。
   - 若执行者非对自己且被执行者对自己使用打断双腿, 则执行者被打断双腿, 被执行者不被打断双腿。
   - 当回合先计算该扣命, 回合末计算该元气。
2. 元气(*power*)
   - 使自己元气+1

---

注:

1. 若一回合内$\Re(扣命)>1$, 元气清零。
2. 命数、命数上限实部范围: $[2^{-59}, 2^{59})$, 最小精度: $2^{-4}$, 虚部同理。
3. 元气数实部范围: $[2^{-119}, 2^{119})$, 最小精度: $2^{-8}$, 虚部同理

---

|     6    |    31    |  result  |
| :------: | :------: | :------: |
| Approved | Approved | approved |

---

$$
2025年11月7日
Nov. 7^{th}, 2025
$$

---

---

### 元气打腿版 0.0.1 更新公告 Power Violence Edition 0.0.1 annoucement

判断过程 Judgment process:

1. 出错判定 Determine whether there is a wrong skill.
2. 计算打腿 Calculate "break one's leg":
   1. 先计算打别人 First, calculate the effect of using the skill "break one's leg" on others.
   2. 再计算打自己 Second, calculate the skill "break one's leg" that is used against oneself.
   3. 被打者被标记 Mark the individuals who have used the skill "break one's leg".
3. 被标记者被扣命 The marked individuals have their number of lives deducted.
4. 计算元气 Calculate powers.
5. 被标记者元气乘二 The marked player's powers is doubled.
6. 计算命数 Calculate lives.
7. 计算死亡名单 Calculate the list of deaths.

---

其他规定:

1. 元气数超限者清零, 命数、命数上限同理。When the energy count exceeds the limit, it is reset to zero. The same applies to the fate count and its upper limit.
2. 任何一步计算都加超限判断。A super-limit check is performed in any calculation step.
3. 低于精度时向零取整(截断)。When the result is below the precision level, it is rounded down (truncated).
4. 技能可以对地。但非范围性技能只能对自己。Skills can target the ground. However, non-restricted skills can only target the user.
5. 出错扣所有命。Using the wrong skill will result in the loss of all lives.
6. 人数上限不得超过$2^7$。 The maximum number of players shall not exceed $2^7$.

---

|     6    |    31    |  result  |
| :------: | :------: | :------: |
| Approved | Approved | approved |

---

$$
2025年11月7日
Nov. 7^{th}, 2025
$$

---

---


### 元气打腿版 0.0.2 更新公告 Power Violence Edition 0.0.2 annoucement
概念定义 Concept Definition:
1. 初始状态(*Initial State*):
   * 指第0回合玩家的正常状态, 一般为零元气, 两条命, 无特殊状态。
2. 伤害(*Harm*):
   * 指一回合内或一段时间内扣的命数。在一回合内的扣命基于伤害实现。
   * 伤害存在下列类型: 扣伤害范围内的命、扣所有命、扣命数范围内倍数的所有命等
   * 扣命可以有不同的抵法, 不同抵法的扣命应当分开计算。
   * 不存在无穷大的扣命, 若出现会被清零。
   * 造成n的扣命等同于造成n的伤害, 使某人命数加n等同于对该人造成-n的伤害。伤害具有指向性。
3. 攻击技能(*Attack Skill*):
   * 可以对初始状态下的出元气者造成伤害的技能。
4. 增加元气技能(*Increase Power Skill*):
   * 初始状态下若所有人均出该技能(不考虑出错)会让所有人元气数总和增加**且**不为攻击技能的技能。
5. 防御技能(*Defence Skill*):
   * 初始状态下, 若有人对自己出某攻击技能(不考虑出错)且自己出该技能(不考虑出错)不会导致扣命**且**不为攻击技能或增加元气技能的技能。
6. 其他技能(*Other Skill*):
   * 不属于上述3个类别的技能。
---
大小比较 How to compare sizes:
1. 打腿版的大于和小于均只比较实数部分(*real part*)。等于会同时比较实数部分和虚数部分(*imaginary part*)。
   > 例如A与B作比较, 若$\Re(A)>\Re(B)$, 则称$A>B$; 若$\Re(A)<\Re(B)$, 则称$A<B$; 若$\Re(A)=\Re(B)$且$\Im(A)=\Im(B)$, 则$A=B$。
2. 打腿版中的大于等于($\geq$)指大于或等于, 小于等于($\leq$)指小于或等于。
3. 打腿版中的不小于($\not<$)、不大于($\not>$)、不等于($\neq$)得到的结果分别与小于、大于、等于相反。即: 若$A<B$为False, 则$A\not<B$为True。
   > 注意: 打腿版的不小于和大于等于意思不相同。
4. 若范围不同的类型比较大小, 则自动升为$上限(upper limit)-下限(lower limit)$更大的类型作比较。
---
范围修改 Range Modification:
1. 元气(*power number*)实数部分范围: $[-2^{119},2^{119})$, 精度: $2^{-8}$, 虚数部分同理。
2. 命数(*lives number*)实数部分范围: $[-2^{59},2^{59})$, 精度: $2^{-4}$, 虚数部分同理。
3. 命数实际上限(*(actual) upper limit of lives*)范围同命数范围。
4. 伤害(*harm*)范围与命数范围相同, 但通常包含额外信息, 如造成方, 被造成方, 特殊性质等。
5. 玩家数(*Total number of players*)范围: $(0,2^8)$
6. 对于召唤物而言:
   * 所有召唤物拥有5个位置储存, 每个位置范围同命数。
   * I位对应元气, II位对应命数, III位对应命数上限, 其它自行安排(如能量等)
   * 召唤物所拥有状态数不得超过$2^8$。
7. 一个人能拥有的非指向性状态不得超过504种, 指向性状态不得超过32种。
8. 名称不得超过32字节(10汉字, utf-8)
9. 技能数范围: $(0,2^{48})$
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年11月22日
Nov. 22^{nd}, 2025
$$
---
---
### 元气打腿版 0.0.3 更新公告 Power Violence Edition 0.0.3 annoucement
概念定义 Concept Definition:
1. 出错(*Using the Wrong Skills, **abbr. UWS***):
   * 有下列两种情况之一的, 视作出错。
   1. 使用规则未规定的技能(Using undefined skills)。
   2. 使用未满足使用条件的技能(Using skills that do not meet the usage conditions)。
   * 出错应当视为当回合什么也没出, 且放弃游戏。
2. 什么也没出(*Not Using Skills, **abbr. NUS***):
   * 其应当被视为0号技能(zeroth skill, $0^{th}$ skill)。该技能属于其他技能。该技能不能被主动使用。
3. 地板(*floor*):
   * 其应当被视为0号玩家(zeroth player, $0^{th}$ player)。
4. 指向性技能(*Restricted Skill, **abbr. RS***):
   * 其具有指向性, 指向的对象必须为玩家, 必须指向2个对象。
   * 有些指向性技能的其中一个指向对象必须为地板。这类技能被称为单指向性技能(Single Restricted Skill, **abbr. SRS**), 否则为双指向性技能(Dual Restricted Skill, **abbr. DRS**)。
   * 若两个对象都是地板, 则称**对地**(towards the ground, **abbr. TG**)。
   * 若其中一个对象为地板, 可以称其单独指向另一个玩家(若该技能为**SRS**, 则可称其指向该玩家)。
   * 若两个对象相同, 可以称其全部指向这个玩家。
   * 若其中一个对象为地板, 另一个对象为自己, 可以称其单独对自己(若该技能为**SRS**, 则可称其对自己)。
   * 若两个对象相同且都为自己, 可以称其完全对自己。
5. 非指向性技能(*Non-restricted Skill, **abbr. NS***):
   * 不具有指向性, 即指向两个地板。
---
技能简称 Skill Abbreviation:
| Serial Number | English name     | Abbreviation | Chinese name |
|--------------:|:----------------:|:------------:|:------------:|
| 0             | not using skills | NUS          | 什么也没出     |
| 1             | break one's leg  | BOG          | 打断双腿      |
| 2             | power            | P            | 元气         |
---
概念简称 Concept Abbreviation:
1. 攻击技能: **AS**
2. 增加元气技能: **INS**
3. 防御技能: **DS**
4. 其他技能: **OS**
5. 初始状态: **IS**
6. 一人信息储存方式: **KHH**
* 简称应当大写, 最好加粗或添加下划线。
---
技能属性 Skill Attributes:
| Serial Number | Abbreviation | Attributes  |
|--------------:|:------------:|:-----------:|
| 0             | NUS          | NS, OS      |
| 1             | BOG          | SRS, AS     |
| 2             | P            | NS, INS     |
---
打腿版函数 Functions:
1. $\max(...)$:
   * 表示在很多数中取最大值。先比较实数部分, 再比较虚数部分。
   * 即: $如果\exists r\in\Complex, \forall a_i(i=1, 2, ..., n)\in\Complex, \Re(a_i)\leq\Re(r), 且\forall a_i(i=1, 2, ..., n, \Re(a_i)=\Re(r)), \Im(a_i)\leq\Im(r), 且\exists a_i = r, 则max(a_1, a_2, ..., a_n) = r$。
2. $\min(...)$:
   * 表示在很多数中取最小值。先比较实数部分, 再比较虚数部分。
---
打腿版一人信息储存方式 Storage Method:
<table border="2">
  <tr>
    <th colspan="2">元气数(32B)</th>
    <th colspan="1">命数(16B)</th>
    <th colspan="1">命数上限(16B)</th>
  </tr>
  <tr>
    <th colspan="1">召唤物状态(16B)</th>
    <th colspan="1">召唤物一位(16B)</th>
    <th colspan="1">召唤物二位(16B)</th>
    <th colspan="1">召唤物三位(16B)</th>
  </tr>
  <tr>
    <th colspan="1">召唤物四位(16B)</th>
    <th colspan="1">召唤物五位(16B)</th>
    <th colspan="2">指向性状态(32B)</th>
  </tr>
  <tr>
    <th colspan="4">编号(1B) + 非指向性状态(63B)</th>
  </tr>
</table>

---
其他规定 Other Rules:
1. 玩家数 $\in\N^*$
2. 技能数 $\in\N^*$
3. 名称字节数 $\in\N^*$
4. 状态数 $\in\N$
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年11月24日
Nov. 24^{th}, 2025
$$
---
---
### 元气打腿版 0.0.4 更新公告 Power Violence Edition 0.0.4 annoucement
游戏 Game:
1. 场景:
   * 不可对其造成影响, 不会被添加状态。
   * 可作为具有指向性的技能的目标。
   * 不可行动, 不具有攻击能力。
   * 底层实现上是0号玩家。
2. 玩家:
   * 初始状态: 命2, 元气0, 命数上限10。
   * 玩家数$\in(0,2^8)$
   * 在非特殊情况下, 每位玩家一回合内只能主动使用一个技能。
3. 技能:
   * 名称(name): 最多只能有中文名称, 别称, 简称。每个字节数$\leq31$, 且为正整数。
   * 效果: 至少有: 伤害, 防御, 增益, 控制或白板中的一个, 不可与其他技能内容一致。
   * 编号: 按照通过顺序, 每个技能都有一个永久不变的编号, 为正整数。
4. 胜利条件:
   * 场上仅有$\leq1$名玩家命数$\not\leq0$时游戏结束。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年11月25日
Nov. 25^{th}, 2025
$$
---
---
### 元气打腿版 0.0.5 更新公告 Power Violence Edition 0.0.5 annoucement
打腿版基本原则 PV Basic principle:
1. 元气打腿版为纯运气游戏。即若1人对阵n人时, 无论n个人出什么技能, 必须存在至少一种方案保证在有限回合内取得胜利。 PV(Power Violence Edition) is purely a game of chance. That is, when one person faces n people, regardless of the skills each person uses and the value of n, there must exist at least one solution to ensure victory within a limited number of rounds.
2. 元气打腿版应当具有可以完美解释所有可能发生情况的规则。该规则不能让玩家享有超出规则的特权。该规则应是完备的, 具有严谨性。PV should have rules that can perfectly explain all possible scenarios. These rules should not give players privileges beyond the rules. The rules should be complete and rigorous.
3. 元气打腿版的表层与底层相互兼容。表层概念能够在底层中被实现, 被称为可实现性。The surface and the underlying layer of PV are compatible. The surface concepts can be realized in the underlying layer, which is called feasibility.
4. 元气打腿版的表层应当易于玩家操作, 这被称为可操作性。The surface of PV should be easy for players to operate, which is called operability.
5. 元气打腿版的底层应当较为稳定, 避免大范围改动。The underlying layer of PV should be relatively stable and avoid major changes.
6. 元气打腿版要求玩家大于0人小于256人且为整数, 若超出此限制, 则规则不适用。PV requires that the number of players be between 1 and 255 (inclusive) and must be a positive integer. If the number of players exceeds this limit, the rules will not apply.
7. 元气打腿版的规则经投票产生。投票者为 _6_ 和 _负七影_。The rules for PV were determined through a vote. The voters were _Jingxuan_ and _Jerry_.
---
对于提案来说 For the proposals:
1. 内容需具备**可实现性**, **可操作性**, **严谨性**。The content should feature **feasibility**, **operability**, **rigor**.
2. 用词准确, 不自相矛盾。The wording should be accurate and free from contradictions.
3. 要结合事实, 新创造的东西要定义。It should be based on facts, and new creations should be defined.
4. 需明确记载撰写日期和投票结果及日期。The date of writing, the voting result, and the date of the voting should be clearly recorded.
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年12月1日
Dec. 1^{st}, 2025
$$
---
---
### 元气打腿版 0.0.6 更新公告 Power Violence Edition 0.0.6 annoucement
打腿版基本原则修改 Basic principles modification of PV:
* 添加以下内容 Add the following content:
   * 打腿版要求**可拓展性**, 尽可能地兼容其他版本。可拓展性也包括灵活性, 即不能过于死板导致新增加技能遭到巨大限制。 PV requires **scalability** and compatibility with other editions as much as possible. Scalability also includes flexibility, meaning it should not be too rigid to cause significant restrictions on the addition of new skills.
---
关于投票制度的修改 Regarding the amendment to the voting system:
* 对于投票, 有投票权者可进行投票, 按照票权计算结果。结果$>0$视为通过, 应尽快撰写更新公告。否则视作此提案无效。For voting, those who have the right to vote can cast their votes, and the results will be calculated based on the weight of the votes. If the result is greater than 0, it is considered passed and an updated announcement should be written and published as soon as possible. Otherwise, this proposal is regarded as invalid.
* 在打腿版中, 6和负七影应分工明确。6主管底层, 负七影主管表层。In the PV, *Jingxuan* and *Jerry* should have clear divisions of labor. *Jingxuan* is in charge of the lower layer, and *Jerry* is in charge of the upper layer.
* 因此, 在投票中增加4个角度: 可实现性, 可操作性, 严谨性, 可拓展性。6主管可实现性和可拓展性, 负七影主管可操作性和严谨性。若某一角度无问题则投“Approve”, 否则投“Disapprove”。这四个角度任何一个“Disapprove”都将导致投票无法通过, 而“Approve”不会增加结果。Therefore, four additional aspects should be added to the voting: feasibility, operability, rigor, and scalability. *Jingxuan* is in charge of feasibility and scalability, while *Jerry* is in charge of operability and rigor. If there is no problem with any of these aspects, it should be marked as *Approve*, otherwise it should be marked as *Disapprove*. Any *Disapprove* in these four aspects will prevent the voting from passing, while *Approve* will not increase the result.
* 因为有这4个角度, 所以不能使用“拒投”。Because there are these four aspects, the option "Refuse to vote" cannot be used.
---
关于更新公告 Regarding the update announcements:
* 对于更新公告, 必须完整体现提案内容。更新公告要包含投票结果、撰写时间、版本号。For the update announcement, the proposal content must be fully reflected. The update announcement should include the voting result, the writing time, and the version number.
---
关于打腿版规则 Regarding the PV rules:
* 打腿版设立独立完备的规则, 规则内容严格按照更新公告进行。PV has established independent and complete rules, and the content of these rules strictly follows the updated announcements.
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年12月4日
Dec. 4^{th}, 2025
$$
---
---
### 元气打腿版 0.0.7 更新公告 Power Violence Edition 0.0.7 annoucement
1. 可实现性(feasibility), 严谨性(rigor) > 可操作性(operability) > 可拓展性(scalability).
2. 把投票维度改为拒投(Refuse to vote), 并写理由。
3. 打腿版文字统一使用UTF-8编码。
---
| 6        | 31       | feasibility | operability | rigor    | scalability | result   |
|:--------:|:--------:|:-----------:|:-----------:|:--------:|:-----------:|:--------:|
| Approved | Approved | Approve     | Approve     | Approve  | Approve     | approved |
---
$$
2025年12月26日
Dec. 26^{th}, 2025
$$
---
---

### 元气打腿版 0.0.8 更新公告 Power Violence Edition 0.0.8 annoucement
概念修改:
1. 攻击技能:
   可以对初始状态下的出元气<u>*或出**NUS***</u>者造成伤害的技能。
2.<u>***RS**,**NS***</u>:
   > 这里讲的除特殊说明外, 均为底层实现。
   * 定义:
     + 第一指向对象(the $1^{st}$ target)
     + 第二指向对象(the $2^{nd}$ target)
     + 第三指向对象(the $3^{rd}$ target)
     + 第四指向对象(the $4^{th}$ target)
     + 第五指向对象(the $5^{th}$ target)
     + 第六指向对象(the $6^{th}$ target)
     + 第七指向对象(the $7^{th}$ target)
     + 第八指向对象(the $8^{th}$ target)
     + 第九指向对象(the $9^{th}$ target)
     + 第十指向对象(the $10^{th}$ target)
     + 第十一指向对象(the $11^{th}$ target)
     + 第十二指向对象(the $12^{th}$ target)
     + 第十三指向对象(the $13^{th}$ target)
     + 第十四指向对象(the $14^{th}$ target)
     + 第十五指向对象(the $15^{th}$ target)
     + 第十六指向对象(the $16^{th}$ target)
     + 第十七指向对象(the $17^{th}$ target)
     + 第十八指向对象(the $18^{th}$ target)
     + 第十九指向对象(the $19^{th}$ target)
     + 第二十指向对象(the $20^{th}$ target)
     + 第二十一指向对象(the $21^{st}$ target)
     + 第二十二指向对象(the $22^{nd}$ target)
     + 第二十三指向对象(the $23^{rd}$ target)
     + 第二十四指向对象(the $24^{th}$ target)
     + 第二十五指向对象(the $25^{th}$ target)
     + 第二十六指向对象(the $26^{th}$ target)
     + 第二十七指向对象(the $27^{th}$ target)
     + 第二十八指向对象(the $28^{th}$ target)
     + 第二十九指向对象(the $29^{th}$ target)
     + 第三十指向对象(the $30^{th}$ target)
   * 技能种类:
      1. 非指向性技能(*Non-restricted Skill, **abbr. NS***):
         + 其第一指向对象~第三十指向对象必须为0(floor)。
         + 对于**NS**来说, 不可说指向某一玩家。表面上看, 该类型技能没有指向对象。
      2. 单指向性技能(*Single Restricted Skill, **abbr. SRS***):
         + 其第二指向对象~第三十指向对象必须为0(floor); 其第一指向对象可为0也可不为。
         + 对于**SRS**来说, 指向某一玩家取决于第一指向对象。表面上看, 该类型技能只有一个指向对象。
      3. 第二指向对象(*Dual Restricted Skill, **abbr. DRS***):
         + 其第三指向对象~第三十指向对象必须为0; 其第一指向对象、第二指向对象可为0也可不为。
         + 对于**DRS**来说, 指向某一或二位玩家取决于第一指向对象和第二指向对象。表面上看, 该类型技能只有两个指向对象。
      4. 第三指向对象(*Triple Restricted Skill, **abbr. TRS***):
         + 其第四指向对象~第三十指向对象必须为0; 其第一指向对象~第三指向对象可为0也可不为。
         + 对于**TRS**来说, 指向某一或二或三位玩家取决于第一指向对象、第二指向对象和第三指向对象。表面上看, 该类型技能只有三个指向对象。
      5. 四指向性技能(*Quadruple Restricted Skill, **abbr. QRS***):
         + 其第五指向对象~第三十指向对象必须为0; 其第一指向对象~第四指向对象可为0也可不为。
         + 对于**QRS**来说, 指向某一或二或三或四位玩家取决于第一指向对象、第二指向对象、第三指向对象和第四指向对象。表面上看, 该类型技能只有四个指向对象。
      6. 更多指向性技能:
         + 对于n指向性技能($n \in\lbrace 1,2,3,...,30\rbrace$), 其第m指向对象($n<m\leq 30,m\in\Z$)必须为0; 其第k指向对象($0<k\leq n, k\in\Z$)可为0也可不为。
         + 对于n指向性技能($n \in\lbrace 1,2,3,...,30\rbrace$)来说, 指向某m($0\leq m\leq n, m\in\Z$)位玩家取决于前m个指向对象。表面上看, 该类型技能只有n个指向对象。
3. 技能修改:
   1. 每个技能有编号(Serial Number)、名称(Name)、动作(Movement)、条件(Precondition)、效果(Effect)、性质(Type)。
   2. 编号必须为$(0,2^{13})$中的自然数。
   3. 名称有4个: 英文名(English name), 缩写(Abbreviation), 中文名(Chinese name), 别称(Alias)。每个小于128字节。
   4. 动作有2个, 分别为中文动作及英文翻译。每个小于2048字节(2 KiB)。
   5. 条件暂不规定形式, 但总字节数不得超过1024(1 KiB)。
   6. 效果有2个, 分别为中文动作及英文翻译。每个小于5120字节(5 KiB)。
   7. 性质暂不规定形式, 但总字节数不得超过128。
   8. 每位玩家一回合只能主动使用一个技能。
4. 储存方式修改:
   1.<u>*每位玩家每回合有1KiB空间储存信息。打腿版不保存256回合及之前的玩家信息。*</u>打腿版的出错判定不能依靠256回合及之前的状态或技能等。
   2. 回合数默认会小于最多玩家数的平方, 即$回合数<(2^8-1)^2=65025$。
   3. 玩家一回合的信息分为以下四个板块进行储存:
      * 玩家基础信息(player): 256B。
      * 召唤物信息(scapegoat): 256B。
      * 状态(state): 480B。
      * 使用技能(skill): 32B。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年12月26日
Dec. 26^{th}, 2025
$$
---
---
### 元气打腿版 0.0.9 更新公告 Power Violence Edition 0.0.9 annoucement
1. 每位玩家在游戏开始时(第0回合)为初始状态(*Initial State*)。
2. 在每回合末计算游戏是否结束。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年12月31日
Dec. 31^{st}, 2025
$$
---
---
### 元气打腿版 0.0.10 更新公告 Power Violence Edition 0.0.10 annoucement
技能修改 Skill modification:
1. 打断双腿:
   * 别称: 注意看,这位玩家只是出了一个平平无奇的技能,就被它恶毒的对手活活打断了双腿,从此下身瘫痪
   * 动作: 双手握实心拳,分别向指向目标的大腿中部快速反复做锤击动作。 Make a fist with both hands and quickly repeat the hammering motion towards the middle of the target's thigh.
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2025年12月31日
Dec. 31^{st}, 2025
$$
---
---
### 元气打腿版 0.0.11 更新公告 Power Violence Edition 0.0.11 annoucement
1. 指向数(*Targeted Objects' Number, **abbr. TON***), 指一个技能可以指向的玩家的最大个数。对于每一个技能, 都有唯一的**TON**, 为小于等于30的自然数。**TON**是技能的第二个属性。
2. 建立预备技能表。
   1. 预备技能组:
      * 每个组有一个编号, 不可变, 为$(0,2^{10})$中的自然数。有和技能类似的4个名称。
      * 每个组包含一系列技能。
      * 每个组有一个标记, 为是否正式加入, 若加入则在普通技能中编号, 但不改变或删除在预备技能表中的位置。
   2. 每个技能规定和正常技能一样。 预备技能组在规则中列表。需提案加入。
3. 具体储存方式:
   1. player:
      * 元气数: 32 B
      * 命数: 16 B
      * 命数上限: 16 B
      * 常用变量优化: 16 B
        + 编号(1), 召唤物编号(2), 是否封存(1), 回合数(4), 无敌回合数(包括当回合)(4), 上回合技能(2), 上上回合技能(2)
      * 其他存储位管理(使用存的数据的编号(2)、使用期限(2)): 32 B
      * 第4位置: 16 B
      * 第5位置: 32 B
      * 第6位置: 32 B
      * 第7位置: 16 B
      * 第8位置: 16 B
      * 第9位置: 16 B
      * 第10位置: 8 B
      * 第11位置: 8 B
   2. scapegoat:
      * 召唤物状态: 64 B
      * 召唤物1位: 32 B
      * 召唤物2位: 16 B
      * 召唤物3位: 16 B
      * 召唤物4位: 32 B
      * 召唤物5位: 32 B
      * 巨大整数存储位置: 64 B
   3. state: 480 B
   4. skill:
      * 技能编号: 2 B
      * 指向对象编号: 30 B
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月4日
Jan. 4^{th}, 2026
$$
---
---
### 元气打腿版 0.0.12 更新公告 Power Violence Edition 0.0.12 annoucement
技能修改 Skill modification:
1. 元气:
   * 别称: 抛瓦
   * 动作: 双手置于身前, 一手手背朝上, 一手手背朝下。双手五指并拢, 食指、中指、无名指和小拇指弯曲。手背朝上的手的重心位于手背朝下的手的重心上方。双手手指内侧应分别接触(大拇指除外)。双手手臂内侧与手掌的夹角不得小于90°且不得大于270°(取主值), 手指背面(大拇指除外)与另一手的手掌内侧相接处。 Place both hands in front of your body, with one hand palm facing upwards and the other palm facing downwards. Keep all fingers of both hands together, with the index finger, middle finger, ring finger and little finger bent. The center of gravity of the hand with the palm facing upwards should be above the center of gravity of the hand with the palm facing downwards. The inner sides of the fingers of both hands should touch (except for the thumb). The angle between the inner sides of the arms and the palms should not be less than 90° and not more than 270° (taking the maximum value), and the back of the fingers (except for the thumb) should be connected to the inner side of the palm of the other hand.
---
关于投票制度的详细说明 Detailed explanation of the voting system:
* 6和31的票权均为2.
* 投票可投:
   1. 同意 / Approved / ✓, 表示同意, 计为1
   2. 不同意 / 反对 / Disapproved / ×, 表示反对, 计为-1
   3. 弃权 / 弃 / Abstention, 表示弃权, 计为0
   4. 拒投 / RTV / Refuse to vote, 表示拒投(需说明理由)
   * 若未按上述要求进行投票, 视为同意。
* 若投票被拒投, 则无法通过。
* 其余计数的加权和若大于0则视为通过, 否则视为不通过。
* 提案可以由任何人撰写(被剥夺提案权的人除外)
* 暂时不接受其他人加入投票者名单。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | Approved |
---
$$
2026年1月3日
Jan. 4^{th}, 2026
$$
---
---
### 元气打腿版 0.0.13 更新公告 Power Violence Edition 0.0.13 annoucement
1. 打断双腿动作:
   * 双手握实心拳,分别向指向目标的大腿中部快速反复做锤击动作。若对方没有大腿, 也可以向指向目标的其他部位快速反复做锤击动作。做该动作时, 双手手肘均不能位于肩膀上方。Make a fist with both hands and quickly repeat the hammering motion towards the middle of the target's thigh. If the opponent doesn't have a thigh, you can also perform the hammering motion towards other parts of the target quickly and repeatedly. During this action, the elbows of both hands must not be above the shoulders.
2. 伤害:
   * 伤害由以下部分组成: 造成者(1B), 受伤害者(1B), 伤害类型(2B), 伤害数值(16B), 造成伤害的技能(2B)
   * 伤害具有指向性。伤害在伤害表中存储, 在抵伤环节计算。
   * 伤害数值范围同命数范围。
3. 获胜者:
   1. 当游戏结束时, 若仍幸存1位玩家, 则该名玩家为获胜者。
   2. 当游戏结束时, 若无玩家, 视为平局, 则不存在获胜者。
   3. 若为组队制, 则场上的人均为同一条队伍的成员, 则该队全员为获胜者。
   > 以上内容不考虑地板。
4. 玩家:
   1. 表面上看, 凡参与游戏拥有编号的均可视为玩家。狭义上讲, 玩家应该为人类。
   2. 底层上把地板视为玩家, 表层上不这么看。若为标注为底层, 则默认地板不属于玩家。
5. 增加和减少:
   1. 增加指某个数值在某一时间点大于在其之前的另一时间点。
   2. 减少指某个数值在某一时间点小于在其之前的另一时间点。
6. 一个技能必须拥有编号、名称、动作、效果和性质。
7. 打腿版基本原则第1条改为:
   * 元气打腿版为纯运气游戏。即若1人对阵n人时, 无论n个人出什么技能, 必须存在至少一种方案保证**该人**在有限回合内取得胜利。PV(Power Violence Edition) is purely a game of chance. That is, when one person faces n people, regardless of the skills each person uses and the value of n, there must exist at least one solution to ensure victory **of this player** within a limited number of rounds.
8. 玩家的名字:
   1. 玩家的名字存储在名字列表中。
   2. 玩家的名字不得大于等于128字节。
   3. 玩家不可以在游戏中途改名。
   4. 玩家的名字为必须, 初始默认为该玩家编号, 且名字不可重复。名字不能是纯数字字符串, 且不能为“地板”“场景”“floor”。
   5. 玩家的名字和计算过程无关。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月9日
Jan. 9^{th}, 2026
$$
---
---
### 元气打腿版 0.0.14 更新公告 Power Violence Edition 0.0.14 annoucement
打腿版可以分组。
1. 初始时, 每位玩家可以选择自己的组别。在默认情况下, 每位玩家的组别为自己的编号。
2.<u>*地板的组别为0。*</u>
3. 玩家组别为小于256的正整数。组别相同的玩家在同一个组里。组的编号不得超过玩家数量。
4. 玩家的组别应当在第0回合开始前确定完毕。
5. 玩家在游戏途中可以加入一个已有组内, 也可以自成一组。
6. 玩家在游戏途中可以更改自己的组别<u>*玩家的组别记录在player中的原封存状态的位置。*</u>
7. 若一局游戏中每个玩家的组别均为自己编号, 则称其为非分组模式, 否则称之为分组模式。
> 5、6中“游戏途中”指在第n回合与第n+1回合($n\in\N$)的计算间隔中。途中加入需要所有玩家同意。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月16日
Jan. 16^{th}, 2026
$$
---
---
### 元气打腿版 0.0.15 更新公告 Power Violence Edition 0.0.15 annoucement
打腿版基本原则:
* 修改:
   * 第2条删除“超出规则的”。
   * 第7条, 删除“大于0人”, “整数”改为“自然数”。
* 增加:
   * 对于打腿版的底层实现, 除非会严重影响游戏会增加新技能, 无需向玩家透露。For the underlying layer of PV, unless it would significantly affect the gameplay and require the addition of new skills, there is no need to inform the players.
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月18日
Jan. 18^{th}, 2026
$$
---
---

### 元气打腿版 0.0.16 更新公告 Power Violence Edition 0.0.16 annoucement
打腿版数据类型(Data type):
> 底层实现
   * 字符串类型(String type):
      1. 名称字符串(Name Character Array):
         * 占用空间: 128B
         * 可以存储128B以内的信息, 以0字符为结束标志。
         * 用作技能名、玩家名称、备用技能名称、备用技能组名称等。
      2. 其它字符串(Other Character Array):
         * 占用空间: 视情况而定
         * 可以存储占用空间B数以内B的信息, 以0字符为结束标志。
         * 可以用作技能动作、效果等字符表述等的地方。
   * 数字类型(Numeric type):
      * 整数类型: 
         1. 玩家编号类型(Player ID Type):
            * 占用空间: 1B。范围: $[0,2^8)$。
         2. 一般编号类型(Normal ID Type):
            * 占用空间: 2B。范围: $[0,2^{16})$。
         3. 普通回合数类型(Normal Rounds' Number Type):
            * 占用空间: 4B。范围: $[-2^{31},2^{31})$。
         4. 长回合数类型(Longer Rounds' Number Type):
            * 占用空间: 8B。范围: $[-2^{63},2^{63})$。
      * 定点数类型: 
         1. 11+4定点数类型(11+4 Fixed-Point Number Type):
            * 占用空间: 2B。范围: $[-2^{11},2^{11})$; 精度: $2^{-4}$。
         2. 27+4定点数类型(27+4 Fixed-Point Number Type):
            * 占用空间: 4B。范围: $[-2^{27},2^{27})$; 精度: $2^{-4}$。
         3. 55+8定点数类型(55+8 Fixed-Point Number Type):
            * 占用空间: 8B。范围: $[-2^{55},2^{55})$; 精度: $2^{-8}$。
         4. 119+8定点数类型(119+8 Fixed-Point Number Type):
            * 占用空间: 16B。范围: $[-2^{119},2^{119})$; 精度: $2^{-8}$。
      * 复数类型:
         1. 元气类型(Power Type):
            * 占用空间: 32B。实部: 119+8定点数类型; 虚部: 119+8定点数类型。
         2. 命数类型(Lives Type):
            * 占用空间: 16B。实部: 55+8定点数类型; 虚部: 55+8定点数类型。
         3. 8B复数类型(64-bit complex type):
            * 占用空间: 8B。实部: 27+4定点数类型; 虚部: 27+4定点数类型。
      * 二进制数据类型:
         * 占用空间: 视情况而定
      * 布尔类型:
         * 占用空间: 1位。
      * 激进的类型:
         1. 四元数类型(Quaternion type):
            * 占用空间: 64B。
            * 119+8定点数类型 * 4。
         2. 短四元数类型(Short Quaternion type):
            * 占用空间: 32B。
            * 55+8定点数类型 * 4。
         3. 八元数类型(Octonion type):
            * 占用空间: 64B。
            * 55+8定点数类型 * 8。
         4. 巨大定点数类型(Giant fixed-point number type):
            * 占用空间: 64B。范围: $[-2^{447},2^{447})$; 精度: $2^{-64}$。
      * 完美类型:
         * 占用空间: 512B。
         * 范围: 巨大定点数类型 * 8。
         * 用于两个是在是难以计算的类型的中间类型。
|  |  |
| --- | --- |
      > 相同数字类型间提供以下运算: component, +, -, *, /, &, |, ^, <<, >>, abs, >, <, $\leq$, $\geq$, $\not<$, $\not>$, $\not\leq$, $\not\geq$, =, $\not=$, Re($\Re$), Im($\Im$)。
      > 在这些运算(+, -, *, /, abs)结果上, 会进行超限判断和向0取整。但在运算中不会。
|  |  |
| --- | --- |
      > component、abs、Re、Im返回值类型位参数的实数部分的数据类型。+, -, *, /, &, |, ^, <<, >>返回的类型为原类型。$\leq$, $\geq$, $\not<$, $\not>$, $\not\leq$, $\not\geq$, =, $\not=$ 返回的类型为布尔类型。
      > 不同的数据类型之间的计算, 会先转换为相同的更大类型, 再进行。
   * 复合类型:
      1. 伤害类型(Harm type):
         * 占用空间: 22B。
         * 造成者(1B), 受伤害者(1B), 伤害类型(2B), 伤害数值(16B), 造成伤害的技能(2B)。
      2. 技能类型(Skill Type):
         * 占用空间: 16384B。
      3. 技能使用类型(Type of Skill Usage):
         * 占用空间: 32B。
      4. 状态类型(State type):
         * 占用空间: 视情况而定。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月18日
Jan. 18^{th}, 2026
$$
---
---
### 元气打腿版 0.0.17 更新公告 Power Violence Edition 0.0.17 annoucement
1. 对于打腿版的底层设计, 除非会严重影响游戏会增加新技能, 无需向玩家透露。
2. 游戏模式(Game Mode):
   1. 在游戏开始前, 应当确定游戏模式。
   2. 有以下游戏模式可以选择:
      * 普通模式(Normal Mode): 同组玩家无特殊效果。
      * 组队模式(Team Formation Mode): 同组玩家之间造成的伤害无效。
      * 禁止攻击队友(Friendly Mode): 对同组玩家使用指向性攻击技能视为出错。
      * ...
      > 上述“同组玩家”不包括自己。默认为普通模式。
3. 状态储存:
   1. 在储存状态的区域内, 先存储状态编号, 再按该状态储存规定在接下来的字节中存储。
   2. 若储存状态的区域无法存储, 则可尝试将压缩。若仍无法存储, 则无法加入此状态。
   3. 在确保结果正确的情况下, 可以进行一些优化。
   4. 召唤物的状态储存由其自定义。
4. 技能的条件和性质储存: 为二进制数据。
5. 任何一步计算: 指数据类型自带的计算。
6. 每位玩家对每位玩家会有2KiB的空间储存信息, 请妥善利用。具体储存方式为底层实现。
7. 死亡状态:
   1. 若玩家命数 $\leq 0$, 则进入该状态。
   2. 在进入该状态时会丢失之前的所有状态。
   3. 在该状态下无法使用技能。在改装下自身的数据不能被进行任何修改(除非增加新的玩家)。
   4. 地板将永远保持该状态。
8. 放弃游戏: 即刻进入死亡状态。
---
判断流程:
* 在0回合开始前:
   1. 每位玩家可以选择自己的组别
   2. 决定游戏模式
   3. 每位玩家变为初始状态
* 每回合计算:
   1. 预处理:
      1. 判断是否有新成员加入
      2. 判定每位玩家出的技能
      3. 出错判定
   2. 计算状态加入:
   3. 主要计算:
      1. 计算增加元气
         1. 出元气者, 元气数+1
      2. 计算攻击技能
         1. 计算打腿
   4. 防御技能抵命:
   5. 结束计算
      1. 通过伤害计算每位玩家命数
      2. 命数$\leq$ 0者进入死亡状态; 扣命>1者元气清零
      3. 若场上仅有$\leq1$名玩家命数$\not\leq0$, 游戏结束
---
* *31*、*负七影*、*Jerry*是同一个人。*6*、*Jingxuan*是同一个人。
* 关于更新公告, 应该体现通过内容的完整内容。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年1月18日
Jan. 18^{th}, 2026
$$
---
---
### 元气打腿版 0.0.18 更新公告 Power Violence Edition 0.0.18 annoucement
关于计算的详细说明:
> 底层实现
1. 所有数字类型都提供进行指数、对数、平方根运算.
2. 在不能表示无穷的数据类型中, 无穷大(inf)等价于0.在不能表示非数字的数据类型中, 非数字(NaN)等价于0.
3. 若计算a-inf, 则当a=+inf时结果为NaN, 否则结果为-inf.
4. 当计算 $a^b$ 时:
   1. 若a=0:
      * 若b=0, 结果为NaN.
      * 若b>0, 结果为0.
      * 若b<0, 结果为inf.
      * 否则结果为NaN.
   2. 否则, 若b为整数:
      * 若b>0, 则一个一个乘.
      * 若b=0, 结果为1.
      * 若b<0, 则结果为 $\frac{1}{a^{-b}}$.
   3. 否则, 若b为原始规定数字类型且为实数:
      设 $b=s+v$,结果为 $a^s\cdot(\sqrt{a})^{2v}$.
   4. 否则, 结果被认为是 $e^{(\ln a)\cdot b}$.
5. 当计算 $\log_a(b)$ 时:
   1. 若a=0, 结果为NaN.
   2. 否则, 若a=1, 结果为NaN.
   3. 否则, 若b=0, 结果为inf.
   4. 否则, 若b=inf, 结果为inf.
   5. 否则, 结果被认为是 $\frac{\ln(b)}{\ln(a)}$.
6. 当计算 $\frac{a}{b}$ 时:
   1. 若b=0:
      1. 当a=0时, 结果为NaN, 
      2. 否则, 结果为inf.
   2. 若b=inf:
      1. 当a=inf时, 结果为NaN, 
      2. 否则, 结果为0.
   3. 否则, 结果视为$a\cdot b^{-1}$.
7. 对于平方根运算, 优先取实部为正数的; 若实部为0, 则取第一虚部为正数的, 以此类推.
8. 对于NaN的运算, 结果为NaN.
9. 对于非正数的自然对数, 取主值.
10. 对于复杂的运算, 打腿版不保证精度.
11. 在以上计算结束后, 进行超限判断.
12. 具体结果请以打腿版实现为准.
---
对于数据类型的修改:
> 底层实现
1. 二进制数据类型不为数字类型.
2. 类型简称:
   * 字符串类型: PV_str
      1. 名称字符串: PV_str_names
      2. 其它字符串: PV_str_others
   * 数字类型: PV_num
      * 整数类型: PV_integer
         1. 玩家编号类型: PV_pID
         2. 一般编号类型: PV_sID
         3. 普通回合数类型: PV_nRounds
         4. 长回合数类型: PV_lRounds
      * 定点数类型: PV_fixed
         1. 11+4定点数类型: PV_11p4
         2. 27+4定点数类型: PV_27p4
         3. 55+8定点数类型: PV_55p8
         4. 119+8定点数类型: PV_119p8
      * 复数类型: PV_complex
         1. 元气类型: PV_power; PV_com256
         2. 命数类型: PV_lives; PV_com128
         3. 8B复数类型: PV_com64
      * 布尔类型: PV_bool
      * 激进的类型: PV_onum
         1. 四元数类型: PV_quaternion
         2. 短四元数类型: PV_s_quaternion
         3. 八元数类型: PV_octonion
         4. 巨大定点数类型: PV_447p64
      * 完美类型: PV_perfect
         * 占用空间: 512B.
         * 范围: 巨大定点数类型 * 8.
         * 用于两个是在是难以计算的类型的中间类型.
   * 复合类型: PV_struct
      1. 伤害类型: PV_harm
      2. 技能类型: PV_skill
      3. 技能使用类型: PV_skilluse
      4. 状态类型 PV_state
   * 二进制数据类型: PV_binary
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | Approved |
---
$$
2026年1月25日
Jan. 25^{th}, 2026
$$
---
---
### 元气打腿版 0.0.19 更新公告 Power Violence Edition 0.0.19 annoucement
命名:
1. 把每位玩家对每位玩家的2KiB储存空间命名为**玩家-玩家储存器**(**Player-player storage, *PPS***)。
2. 巨大整数存储位置被称为**巨大整数存储位置**。
---
规则表述:
1. 指令扣命: 指该伤害无法被防御, (但可以被加命所抵消)。
2. 防: 指对方技能对自己无效。
3. 无敌: 指可以防所有技能。但指令扣命不可防, 特殊规定破无敌的技能不可防。技能若未说是否破无敌, 则认为其不破。
---
召唤物:
* 指可以实现把本体的元气数、命数、命数上限等封存, 使用召唤物的储存。召唤物解除之后, 启用原来的元气数、命数、命数上限等。
* 对于召唤物而言, 元气数指召唤物1位储存的数, 命数指召唤物2位储存的数, 命数上限指召唤物3位储存的数。
* 每个召唤物有一个编号, 为$(0,2^{13})$内的正整数。若玩家不处于召唤物状态, 则处于本体状态。
* 底层实现: 本体为0号召唤物。
---
概念修改:
1. 攻击技能: 可以对初始状态下的出元气者<u>*和出**NUS***</u>者造成伤害的技能。
2. 技能效果中的“伤害”“防御”“增益”“控制”“白板”过于复杂, 因此暂时废除。
---
状态:
* 每个主状态都有自己的编号, 为$(0,2^{13})$内的正整数。
* 每个状态有中文名、英文名。中文名和英文名类型均为名称字符串类型。
* 每个状态可以有127个以内的子状态。每个子状态有一个编号, 为$(0,128)$内的正整数。
* 每个状态可以有127个以内的子数据。每个子数据类型不限。每个子数据有一个编号, 为$(0,128)$内的正整数。
* 目前状态有:
  * | Serial Number | English name       | Chinese name |
    |--------------:|:------------------:|:------------:|
    | 1             | Initial State      | 初始状态      |
    | 2             | State of Death     | 死亡状态      |
    | 3             | State of Scapegoat | 召唤物状态    |
    | 4             | State of Reality   | 本体状态      |
---
局内设置(Game settings):
* 游戏包含下列局内设置:
   1. 玩家数量
   2. 玩家名称 
   3. 游戏模式
   4. 对局名称(type: PV_str_names)
   5. 个性化初始状态(每人均有)
      * 个性化初始状态由玩家商量决定
      * 每个人按个性化初始状态进行初始化
      * 个性化初始状态默认情况下为初始状态。
   6. 回合数
---
技能条件:
* 技能条件只能与以下内容有关:
   1. 局内设置
   2. 可查询范围内的玩家回合信息
   3. PPS
* 技能条件储存格式为二进制字符串。一般来说占用字节数会少于中英文描述。
---
数据类型增加:
* 复合类型:
   * 范围类型(Range Type): PV_range
      * 占用空间: 左右数据类型大小 + 1B
      * 存储左数据(必须为数字类型)、右数据(必须为数字类型)、和一字节(表示开区间、闭区间等信息)。
      * 数据类型可以使用属于符号($\in$)、不属于符号($\notin$)连接范围类型。范围类型可以使用被子集符号($\subset$)、非子集($\not\subset$)、等于符号($=$)、不等于符号($\not =$)、并集符号($\cup$)、交集符号($\cap$)、相对补集符号($-$)连接范围类型。
---
判断过程修改:
* 在游戏结束后判断谁是获胜者。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年2月4日
Feb. 4^{th}, 2026
$$
---
---
### 元气打腿版 0.0.20 更新公告 Power Violence Edition 0.0.20 annoucement

1. 不区分PV_integer、PV_fixed、PV_complex、PV_onum, 其所有子类视为直接继承PV_num。
2. 技能的条件和性质的具体储存方式视为黑箱, 不且无需给玩家和规则设计者透露。
3. 修改规则中关于元气数和元气混淆不清的地方。
4. “命数”“元气数”“命数上限”等视为玩家的属性。命数和命数上限类型为PV_lives, 元气数类型为PV_power。
5. 如果玩家的一人信息储存方式中player的常用变量优化的召唤物编号非0, 则为召唤物状态。
6. 与其他版本如何兼容:
   * 若有*元气娱乐版*(*Power Entertainment*)参与, 与*元气娱乐版*为准; 此外, 若有*元气抢先版*(*Power Anticipate*)参与, 与*元气抢先版*为准; 此外兼容规则自定。
   * 由于对方版本的严谨性大概率低于*元气打腿版*, 因此结合后规则严谨程度会有所下降, 属正常现象。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | approved |
---
$$
2026年5月18日
May\, 18^{th}, 2026
$$
---
---

### 元气打腿版 0.0.21 更新公告 Power Violence Edition 0.0.21 annoucement

限制:
1. 命数(*lives number*)、命数实际上限(*(actual) upper limit of lives*)、伤害(*harm*)的实数部分范围: $[-2^{55},2^{55})$, 精度: $2^{-8}$; 虚数部分同理。
1. 名称(英文名、中文名、缩写、别称)的字节数不得超过127字节(名称字符串占128B, 含结束符)。
1. 技能数范围: $(0,2^{13})$, 即技能数 $\in\{1,2,\cdots,8191\}$; 最大可用编号为8191。
1. 玩家数 $\in\{0,1,2,\cdots,255\}$。玩家数为0时对局立即结束, 视为平局, 不存在获胜者。
1. 回合数不设上限。任何「回合数达到某一数值即强制结束对局」的规定无效; 「回合数默认会小于最多玩家数的平方」作废。
   1. 回合数承载类型为Python int(任意精度整数), 不设类型上限, 不按超限清零。
   1. 4B普通回合数类型(PV_nRounds)与8B长回合数类型(PV_lRounds)仅作存储优化, 不构成取值范围。
   1. 一人信息「常用变量优化」中的「回合数(4)」为相对偏移, 即该玩家信息所属回合与当前回合之差; 仅保留最近256回合, 故取值恒在$[0,255]$。同类回合数字段(如无敌回合数)为4B且超出时, 按同一原则改用Python int。
---
状态:
* 每个主状态都有自己的编号, 为$(0,2^{13})$内的非负整数。
* 每个状态有中文名、英文名。中文名和英文名类型均为名称字符串类型。
* 每个状态可以有127个以内的子状态。每个子状态有一个编号, 为$(0,128)$内的正整数。
* 每个状态可以有127个以内的子数据。每个子数据类型不限。每个子数据有一个编号, 为$(0,128)$内的正整数。
* 滚木状态(State of Null, 编号0):
   1. 仅用于状态池占位, 额外储存空间为0, 无任何效果。
   1. 玩家初始时, 状态池内所有位置均为滚木状态。
   1. 加入其他状态时直接覆盖所占位置; 移除状态时其位置恢复为滚木状态。
* 初始状态和死亡状态不作为可储存状态出现, 不出现在状态池中, 也不占编号, 只是概念和判断流程用的工具。
* 目前可储存状态有:
  * | Serial Number | English name       | Chinese name |
    |--------------:|:------------------:|:------------:|
    | 0             | State of Null      | 滚木状态     |
    | 1             | State of Scapegoat | 召唤物状态   |
    | 2             | State of Reality   | 本体状态     |
* 可储存状态按0、1、2连续编号; 原3、4作废。
---
规则表述:
1. 向0截断: 计算结果超出目标类型的精度部分, 向0截断(向零取整)。原「低于精度时向零取整」作废。
1. 一步计算: 指数据类型自带的计算, 即一次运算。运算内部不作超限判断, 在该次运算结束后立即进行超限判断与向0截断。故 $a\times b+c$ 为两步: 先算 $a\times b$, 若超限则其结果清零为0, 再算 $0+c$, 最终结果为 $c$。
1. 「元气数乘二」的对象为被执行者(被打者、被标记者), 不是执行者; 1回合内被打断$n$次时, 被乘$2^n$的也是被执行者。对地板使用打断双腿时, 被乘二的是地板(0号玩家)的元气数。0.0.1英文「Mark the individuals who have used the skill」与中文「被打者被标记」矛盾, 以中文为准。
1. 在死亡状态下自身的数据不能被进行任何修改(除非增加新的玩家)。(前述「在改装下」为笔误)
1. 技能类别中「双指向性技能(*Dual Restricted Skill, **abbr. DRS***)」「三指向性技能(*Triple Restricted Skill, **abbr. TRS***)」为原「第二指向对象」「第三指向对象」标题之笔误。
1. 兼容条款改正为: 「以*元气娱乐版*为准」「以*元气抢先版*为准」。
1. 玩家名的默认值为该玩家编号, 属纯数字字符串, 不受「不得为纯数字字符串」的限制。玩家显式指定的名字不得为纯数字字符串, 且不得为「地板」「场景」「floor」。
---
命名:
1. 什么也没出(*not using skills, **abbr. NUS***): 0号技能, 属性OS, 0。别名「滚木」。不能被主动使用。出错时, 视为当回合使用什么也没出, 且放弃游戏。
---
公告勘误:
1. 下列公告的英文日期月份有误, 一律改按中文日期:
   | Serial Number | 原英文 | 更正为 |
   |:--|:--|:--|
   | 0.0.11 | $Dec.\ 4^{th}, 2026$ | $Jan.\ 4^{th}, 2026$ |
   | 0.0.12 | $Dec.\ 4^{th}, 2026$ | $Jan.\ 3^{rd}, 2026$ |
   | 0.0.13 | $Dec.\ 9^{th}, 2026$ | $Jan.\ 9^{th}, 2026$ |
   | 0.0.14 | $Dec.\ 16^{th}, 2026$ | $Jan.\ 16^{th}, 2026$ |
   | 0.0.15 | $Dec.\ 18^{th}, 2026$ | $Jan.\ 18^{th}, 2026$ |
   | 0.0.16 | $Dec.\ 18^{th}, 2026$ | $Jan.\ 18^{th}, 2026$ |
   | 0.0.17 | $Dec.\ 18^{th}, 2026$ | $Jan.\ 18^{th}, 2026$ |
   | 0.0.18 | $Dec.\ 25^{th}, 2026$ | $Jan.\ 25^{th}, 2026$ |
1. 0.0.12的合订本原载「2026年1月4日」为笔误, 与独立公告文件不一致, 统一为2026年1月3日, 英文为$Jan.\ 3^{rd}, 2026$。
1. README.md中规则版本更正为0.0.21。
---
技能条件的写法:
* 技能使用条件一律采用「若P则X否则Y」的单判定形式; 不得用两个并列的独立条件覆盖同一比较的互补情形。(「$\geq$」定义为大于或等于, 「$<$」只比较实部, 实部相等而虚部不等时二者同时为假。)
---
提案(待表决):
> 以下条文为对现行规则缺失处的补写, 不改变已公布技能「元气」「打断双腿」的效果; 经投票通过后生效。

1. 结算顺序总表(替换判断流程「每回合计算」第2~5项):
   1. 快照: 本回合的全部判定(技能选择、使用条件、出错判定、状态是否成立)一律基于回合初数据读取, 回合内不再回读已被改变的数值。
   1. 结算顺序固定如下, 不得调换:
      1. 状态移除: 移除剩余回合数到期的状态;
      1. 状态加入: 加入本回合生效的状态;
      1. 属性计算: 元气数、命数上限等被动结算;
      1. 攻击结算: 按技能编号升序, 逐个技能生成伤害条目;
      1. 伤害合并;
      1. 抵命: 按伤害类型过滤可防性;
      1. 扣命落账: 伤害数值计入命数;
      1. 惩罚判定: 合并后单条伤害的实数部分$>1$者, 元气数清零;
      1. 召唤物解除: 处于召唤物状态且召唤物命数$\leq0$者, 先解除召唤物状态(恢复本体数值);
      1. 死亡判定: 命数$\leq0$者进入死亡状态;
      1. 状态计时: 仅对自身声明了「剩余回合」参数的状态, 其剩余回合$-1$, 减至0时移除;
      1. 胜负判定。
   1. 同时性: 互不依赖的结算视为同时发生; 出现循环依赖时, 按技能编号升序打破。
   1. 多目标: 一个技能对$n$个目标产生$n$条独立伤害条目, 视为$n$次, 不视为1次。
1. 伤害表与抵法:
   1. 伤害表每回合在「攻击结算」前建立, 在「扣命落账」完成后清空; 伤害不跨回合累积。
   1. 伤害条目结构沿用PV_harm: 造成者(1B)、受伤害者(1B)、伤害类型(2B)、伤害数值(16B)、造成伤害的技能(2B)。
   1. 伤害类型取值:
      | 值 | 名称 | 可被「防」 | 可被「无敌」 | 备注 |
      |:--:|:--|:--:|:--:|:--|
      | 1 | 普通伤害 | 可 | 可 | |
      | 2 | 指令扣命 | 不可 | 不可 | 可被加命抵消 |
      | 3 | 无视防御 | 不可 | 可 | 由破无敌技能产生 |
      | 4 | 破无敌 | 可 | 不可 | 须由技能明示 |
   1. 一条伤害至多被一个防御效果抵消; 能同时被「无敌」与「防」覆盖时取「无敌」; 被两个及以上同类防御效果覆盖时, 由技能编号较小者记功。抵消后该条伤害数值归0, 不溢出到其他条目, 也不转移到其他受伤害者; 未记功者不视为「成功防御」, 不触发其附带效果。
      > 「防」「无敌」均为完全抵消(0/1语义), 第二个防御效果不产生数值作用, 故限制的是记功次数。「不同抵法应当分开计算」指不同伤害条目各自的抵法互不合并、互不冲销, 不指同一条目叠加多个抵法。
   1. 未抵消的伤害全额计入命数, 不作上限截断。
   1. 组队模式: 「同组玩家之间造成的伤害无效」在伤害合并阶段按受伤害者剔除; 被剔除的伤害视为未造成, 不再计入后续任何判定(不触发「已造成伤害」类条件、不触发元气翻倍、不计入扣命$>1$的清零判定)。
1. 状态储存格式与状态区容量:
   1. 状态池中每个条目依次为: 状态编号(2B); 该状态有子状态时, 其后为子状态编号(1B), 否则无此字节; 然后是储存信息(N B)。一个状态与其每个被存放的子状态各占一个条目。
      * 子状态编号为0表示本条目存的是它本身; $k\in(0,128)$表示存的是其第$k$个子状态。
      * 储存信息由该状态自行规定。
   1. 所有状态储存必须以2字节对齐: 每个条目的起始地址必须是偶数(状态编号一栏在状态池中地址为2的倍数); 条目总长度须为偶数, 储存信息为奇数长度时末尾补1个0x00填充字节, 读取时跳过。
   1. 0号滚木状态即空位, 只占2B(无子状态编号字节, 额外储存空间0B)。状态池共480B, 初始为240个滚木状态, 即全池皆空位。
   1. 加入: 找到长度足够的连续空位(连续的2B全0单元, 从偶数地址起), 直接覆盖写入该状态及所需子状态的条目。
   1. 移除: 将该条目占用的每个2B单元写回0, 恢复为滚木状态; 不移动其他条目。
   1. 全池480B共享, 先到先得。装不下时可压缩或紧凑整理(现行state储存规则第2、3项: 整体移动已有条目、按状态定义压缩子数据等, 不得改变语义); 仍无法存储时无法加入此状态, 不生效、不排队、不追踪, 替代效果由技能自定。最小条目(2B)最多240个, 带参数或子状态的条目按各自长度折算。0.0.2的「非指向性状态≤504、指向性状态≤32」作废。
   1. 状态的参数(剩余回合、层数、来源、数值、子状态、子数据等)只有该状态定义中声明了才占字节。未声明的状态不因回合流逝而移除, 只在技能明确解除、或进入死亡状态(状态池全部恢复为滚木状态)时移除。
   1. 同一状态再次加入时, 按该状态自有规定处理; 未规定者视为幂等(只保留一个条目)。
1. 召唤物:
   1. 召唤物状态即状态编号1, 为纯标记状态(无参数, 占2B); 进入与解除均按提案3的状态加入、移除流程执行, 不因回合流逝自动解除。
   1. 进入: 将本体的元气数、命数、命数上限封存至player的封存位; 此后以召唤物1位、2位、3位作为当前元气数、命数、命数上限。
   1. 解除: 反向启用封存值; 召唤物1~3位的数值保留, 不随解除清空。
   1. 召唤物编号由技能指定, 须为$(0,2^{13})$内的正整数, 且不得与当前已存在的召唤物编号重复; 本体为0号召唤物。
   1. 召唤物不单独拥有回合, 与本体共用「每回合主动使用一个技能」的额度。
   1. 召唤物命数(召唤物2位)$\leq0$时视为召唤物状态解除, 不直接判玩家死亡: 反向启用封存值, 恢复本体元气数、命数、命数上限, 随后再按本体命数进行死亡判定(本体命数$\leq0$方进入死亡状态); 解除后召唤物编号归0。
   1. 「处于召唤物状态」与「player常用变量优化中的召唤物编号非0」互为充要条件。
1. 可查询范围与PPS:
   1. 每位玩家的一人信息只保留最近256回合(含当回合), 更早的回合信息视为不存在。0.0.8「不保存256回合及之前的玩家信息」即为此意。
   1. 可查询范围 = 该玩家自己的最近256回合一人信息 + 本回合全部玩家已公开的「使用技能」记录。
   1. 他玩家的一人信息(元气数、命数、命数上限、状态、PPS)在可查询范围内一律视为不可见, 除非由技能明文公开。
   1. 技能使用条件可读自己的PPS; 技能效果只能写自己的PPS。他人的PPS既不可读也不可写。
   1. 由此, 0.0.8「出错判定不能依靠256回合及之前的状态或技能」自动成立。
1. 入局、组别与个性化初始状态:
   1. 新玩家可在任意回合的「预处理」阶段加入, 须取得一个未被占用的编号($1$–$255$); 加入当回合不得使用技能, 自下一回合起正常参与。
   1. 新玩家按初始状态初始化; 若全体在场玩家一致同意, 可按个性化初始状态初始化。
   1. 游戏途中加入已有组、更改组别、自成一组的, 均须全体在场玩家同意(0.0.14注)。
   1. 组别编号不得大于当前玩家数; 地板组别固定为0, 不参与分组。
   1. 个性化初始状态须同时满足: 命数为实数且$>0$; 命数上限为实数且$\geq$命数; 元气数为实数; 不附带任何状态; 不处于死亡状态或召唤物状态。不满足者退回初始状态。
   1. 个性化初始状态属局内设置, 与「初始状态」冲突时以个性化初始状态为准。
1. 出错、死亡与复活:
   1. 出错者的技能完全不结算: 不生成任何伤害条目、不改变任何数值、不附加任何状态, 同时进入死亡状态。
   1. 「出错扣所有命」与「放弃游戏(即刻进入死亡状态)」为同一结果的两种表述, 不构成额外惩罚, 且不得被加命抵消。
   1. 死亡玩家的数据冻结。「复活」以新增一名玩家实现: 新玩家使用新编号(不得复用死亡玩家的编号), 按技能规定的初始数据初始化; 原死亡玩家保持死亡状态。
   1. 0.0.17第7条第3项「除非增加新的玩家」的例外正指本款。
   1. 新增玩家须使玩家数不超过255; 已达255时不得复活。
1. 数值边界:
   1. 超限专指超出数据类型可表示范围, 处理为清零(沿用0.0.1第1条); 命数被清零后即为0, 必然在死亡判定中进入死亡状态。
   1. 超过命数上限不属超限: 命数超过命数上限时按命数上限截断, 不触发超限清零; 截断后的命数仍须照常通过死亡判定。
      * 命数上限$>0$: 截断后命数=上限$>0$, 存活。
      * 命数上限$=0$: 截断后命数$=0$, 因命数$\leq0$进入死亡状态。
      * 命数上限$<0$: 截断后命数=上限$<0$, 进入死亡状态。
      * 命数上限自身被超限清零为0时, 即落入「上限$=0$」情形。
   1. 命数上限是玩家属性, 初始为10, 可被技能改变; 改变后立即按本条第2款处理。
   1. 元气数无「上限」概念, 只受类型范围约束。
1. 技能元数据与分类:
   1. 「性质」字段承载技能分类(AS/IPS/DS/OS)与TON的编码, 具体格式为黑箱(0.0.20第2条不变); 玩家可见的分类结论以规则正文的判定为准。
   1. 分类一律以初始状态下的表现为准, 且仅用于分类, 不得作为任何结算分支的依据; 结算一律按实际产生的伤害与状态进行。
   1. 不设被动技能。「一回合主动使用一个技能」即指使用技能的唯一形式。
   1. 防御技能仅覆盖「他人对自己的攻击」; 不设保护他人免受攻击的技能类别, 如将来引入须另行定义类别。
   1. 在初始状态不造成伤害、仅在后续回合造成伤害的技能, 按现行定义归为OS; 此为有意设计。此类技能造成的伤害仍须按提案2走完整的伤害类型与抵命流程, 不得因其类别为OS而免于被防御。
1. 对地条款:
   1. 废止0.0.1第4条「技能可以对地。但非范围性技能只能对自己」。
   1. NS(TON=0): 全部指向对象必须为0, 其效果只能作用于自己或全场(由技能规定), 不得以「对地」为由作用于地板。
   1. SRS(TON=1): 第一指向对象为0合法; 但作用于地板的伤害与状态一律无效(地板不可被造成影响、不会被添加状态)。
   1. 指向对象的填写不符合该技能TON的, 按「使用未满足使用条件的技能」处理, 视为出错。
1. 跨版本兼容:
   1. 若《元气娱乐版》与《元气抢先版》同时参与, 两者之间的一致性由双方协商确定, 协商结果须在开局前经全体玩家确认。
   1. 若无协商结果, 以《元气娱乐版》为准。
   1. 两者均未参与时, 兼容规则由本规则与对局双方约定。
---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Approved | Approved |
---
$$
2026年12月13日
Dec. 13^{th}, 2026
$$
---
---

### 元气打腿版 0.0.22 更新公告 Power Violence Edition 0.0.22 annoucement

概念:
1. 玩家:
   1. 名字不可重复(含已死亡玩家); 已死亡玩家的名字仍被占用。0号玩家(地板)名字固定为 floor, 其他玩家不得使用。
   1. 玩家编号一经使用不得再用; 新加入(含复活)玩家的编号不得与任何已使用过的编号重合(含已死亡的)。
1. 技能:
   1. 每回合所有玩家同时提交技能并全部公开, 所有人可见。
   1. 第1回合起可以使用技能; 第0回合为初始化回合, 不出招。
1. 出错: 使用规则未规定的技能、使用未满足使用条件的技能、未提交技能或动作不符合技能要求, 均视作出错。
1. 地板:
   1. 即0号玩家, 名字固定为 floor, 也叫「场景」。对其造成的伤害与附加的状态一律无效, 不产生伤害条目, 不参与对局判定; 可作为指向性技能的目标。技能文本指代地板时仍按文本确定对象(如对地板使用打断双腿, 被乘二的是0号玩家的元气数), 结果仅落在0号玩家自身数据上。
   1. 不可行动, 不具有攻击能力; 原则上不能使用技能, 若因机制意外使用则有效, 按正常流程结算。
   1. 死亡玩家视为地板, 仍保留自己的编号、名字与组别。
   1. 对已死亡玩家使用技能时, 指向对象自动重定向为地板, 按对地使用技能处理, 效果正常结算(对地板的伤害与状态仍无效), 写入地板KHH的内容会在「清空」步骤被刷掉。
   1. 0号玩家不计入幸存玩家, 不能成为获胜者; 组队制下已死亡的队友仍随队伍计为获胜者。
1. 获胜者:
   1. 组队制下场上幸存玩家均属同一队伍时, 该队全员为获胜者(含已死亡的队友)。
   1. 存在两队或以上时, 比赛继续。
1. 组队模式: 同组玩家之间的伤害无效(结算见「伤害与防御」), 但减益状态、抽元气等非伤害效果仍有效。

---

状态:
1. 删除本体状态(原2号状态): 玩家不处于召唤物状态即处于本体, 本体不是可储存状态。
1. 状态编号:
   1. 总范围 $[0,2^{14})$ 共16384个: 正式 $[0,2^{13})$($0\sim8191$), 预备 $[2^{13},2^{14})$($8192\sim16383$)。
   1. 已用编号: 0 滚木状态, 1 召唤物状态, 2 无敌状态。
   1. 1、2号为字段状态, 由「常用变量优化」的召唤物编号、无敌回合数字段直接表示, 不写入状态池、不占480B。
1. 状态定义:
   1. 0号滚木状态(State of Null): 用于占位, 无效果; 初始全为滚木状态, 加入其他状态时覆盖其所占位置, 移除后恢复为滚木状态。
   1. 1号召唤物状态(State of Scapegoat): 由召唤物编号字段直接表示, 见「召唤物」。
   1. 2号无敌状态(State of Invincibility): 按「无敌」(概念)处理。
      1. 由「无敌回合数(包括当回合)」字段直接表示(PV_nRounds, 4B, $[0,2^{32})$), 处于该状态当且仅当字段$>0$, 未处于时为0。
      1. 进入时设定无敌回合数(正整数, 上限$2^{32}-1$); 每回合末「状态计时」$-1$, 减至0时移除该状态(字段归0)。技能不得提供$\geq 2^{32}$回合的无敌。
1. 状态参数、计时与冻结:
   1. 状态仅在其定义声明了某参数时才占对应字节; 未声明「剩余回合」参数的状态不因回合流逝而移除, 只在技能解除时移除。
   1. 「剩余回合」加入当回合即参与「状态计时」并$-1$, 减至0后于下一回合「状态移除」中移除。
   1. 同一状态再次加入时, 按该状态自有规定处理; 未规定者只保留一个条目。
   1. 进入死亡状态时冻结之前的所有状态: 状态池与「常用变量优化」中的状态字段保持原值, 不清空; 冻结的状态不参与「状态计时」, 不产生效果, 也不可被修改或解除。
   1. 进入死亡状态时, 清空所有玩家对该玩家的PPS(全部字节置0)。
   1. 已死亡玩家不进行回合数计数: 其一人信息与回合数冻结在死亡时, 不再更新。

---

召唤物:
1. 封存: 本体的元气数、命数、命数上限原样留在原地, 当前数值改读召唤物1、2、3位; 解封: 召唤物状态解除后当前数值改回读本体原位数值。
1. 处于召唤物状态当且仅当「常用变量优化」的召唤物编号非0; 该状态即编号1, 不占状态池与480B, 不因回合流逝自动解除。
1. 进入: 召唤物编号设为非0(封存本体数值), 召唤物1~3位按该召唤物(或技能)定义初始化, 不沿用上次残留。
1. 解除: 召唤物编号归0(解封); 召唤物1~3位数值保留。
1. 召唤物编号由技能指定, 为$(0,2^{13})$内的正整数, 且不得与当前已存在的召唤物编号重复; 本体为0号召唤物。
1. 召唤物不单独拥有回合, 与本体共用每回合一个技能的额度。
1. 召唤物命数(召唤物2位)$\leq0$时视为召唤物状态解除, 不直接判死亡: 解封并按本体命数进行死亡判定(本体命数$\leq0$方进入死亡状态)。
1. scapegoat的「召唤物状态(64B)」区存放召唤物所需状态, 格式由该召唤物定义, 不计入state区(480B), 也不属于状态池。

---

技能元数据与分类:
1. 「性质」字段承载技能分类(AS/IPS/DS/OS)与TON的编码, 格式为黑箱(0.0.20第2条不变)。
1. 分类以初始状态下的表现为准, 仅用于分类, 不得作为结算依据; 结算按实际产生的伤害与状态进行。
1. 不设被动技能; 「一回合主动使用一个技能」为使用技能的唯一形式。
1. 仅在后续回合造成伤害的技能归为OS(有意设计); 其伤害仍须按「伤害与防御」走完整流程。

---

技能设计与预备技能:
1. 正式技能应避免过度依赖底层实现(如篡改他人PPS、卡满他人480B状态池); 预备技能不受此限, 可用于测试边界情况, 但此类测试技能不得加入正式技能。
1. 技能编号总范围 $[0,2^{14})$: 正式 $[0,2^{13})$($0\sim8191$), 预备 $[2^{13},2^{14})$($8192\sim16383$)。
1. 预备技能可访问预备状态与正式状态; 正式技能不得依靠预备状态(作条件或效果)。
1. 不设预备技能组: 预备技能不分组, 直接以编号 $[2^{13},2^{14})$ 列于「预备技能定义」。

---

对地条款:
1. 废止0.0.1第4条「技能可以对地。但非范围性技能只能对自己」。
1. NS(TON=0): 全部指向对象必须为0, 效果只能作用于自己或全场; 不得以「对地」为由作用于地板。
1. SRS(TON=1): 第一指向对象为0合法; 作用于地板的伤害与状态一律无效。
1. 对已死亡玩家使用技能自动重定向为对地使用技能, 按对地条款与地板处理, 效果正常结算; 地板KHH会被刷掉。
1. 指向对象填写不符合该技能TON的, 视为出错。

---

判断流程:
1. 预处理: 新成员加入判定(须全体在场玩家同意); 按「概念·技能」同时出招; 按「概念·出错」判定出错。
1. 快照: 技能选择、使用条件、出错判定基于回合初数据与已公开历史判断一次, 回合内不因结算改变。
   1. 技能效果内部条件(如「若对方命数$\leq3$」「若本回合已造成伤害」)按所属结算阶段读取当时数值: 可读前面阶段结果, 不可读尚未结算阶段的结果; 状态是否成立在所属结算阶段判定。
1. 结算顺序固定如下, 不得调换:
   1. 状态移除: 移除剩余回合已减至0的状态;
   1. 状态加入: 加入本回合生效的状态;
   1. 属性计算: 元气数、命数上限等被动结算;
   1. 攻击结算: 所有技能基于阶段开始时数据同时生成伤害条目, 互不先后; 相抵、等级或优先级按技能定义或显式等级表处理;
   1. 伤害合并;
   1. 抵命: 按伤害类型过滤可防性;
   1. 扣命落账: 伤害数值计入命数;
   1. 清空: 清空0号玩家的KHH、清空所有玩家对已死亡玩家的PPS(全部字节置0);
   1. 召唤物解除: 处于召唤物状态且召唤物命数$\leq0$者解除;
   1. 死亡判定: 命数$\leq0$者进入死亡状态;
   1. 扣命惩罚: 当回合扣命数$>1$者元气数清零;
   1. 状态计时: 声明「剩余回合」的状态剩余回合$-1$; 无敌回合数$-1$;
   1. 胜负判定: 幸存玩家数为0或均属同一组时结束, 否则继续。
1. 同时性: 互不依赖的结算视为同时发生; 循环依赖时按技能编号升序打破(穷尽规则后的最后排序)。
1. 冲突处理: 技能间的相抵、等级或优先级按技能定义或显式等级表处理, 不以技能编号决定强弱或先后。
1. 多目标: 一个技能对$n$个目标产生$n$条独立伤害条目, 视为$n$次。
1. 当回合扣命数: 该玩家本回合命数的净减少量(回合初命数减回合末命数, 加命按负数计入), 与扣命方式无关; 于「扣命惩罚」中计算。

---

伤害与防御:
1. 伤害与抵法:
   1. 一回合内扣命可基于伤害(走「攻击结算→伤害合并→抵命→扣命落账」)或修改一人信息(不产生伤害条目, 不经「抵命」)实现。
   1. 指令扣命(伤害类型2): 产生伤害条目并走完整流程, 不可被「防」或「无敌」抵消, 可被加命抵消。伤害条目结构、伤害表与类型取值见正文「底层实现」。
   1. 一条伤害至多被一个防御效果抵消; 同时可被「无敌」与「防」覆盖时取「无敌」; 被多个同类防御覆盖时效果相同(均为完全抵消), 不区分归属。抵消后该条伤害归0, 不溢出、不转移。
      > 「防」「无敌」均为完全抵消, 第二防御不产生数值作用; 「不同抵法分开计算」指各伤害条目的抵法互不合并。
   1. 未抵消的伤害全额计入命数, 不作上限截断。
   1. 若B一回合本应受到$n$的伤害, 其中$m$的伤害来自A, 经抵命后B实际受到$x$的伤害, 则记A对B造成$xm/n$的伤害($n=0$时记0); 该伤害同时累加计入A对B的PPS伤害累计字段。
   1. 组队模式: 同组玩家之间的伤害在伤害合并阶段剔除, 视为未造成, 不计入后续判定。
1. 防御技能: 须明确可防的伤害类型及是否可防非伤害效果, 未声明者不可防; 仅覆盖他人对自己的攻击, 不设保护他人的类别。

---

出错、死亡与复活:
1. 出错者的技能完全不结算(不生成伤害条目、不改变数值、不附加状态), 同时进入死亡状态。
1. 「出错扣所有命」与「放弃游戏」是同一结果的两种表述, 不得被加命抵消。
1. 死亡玩家的数据冻结(状态冻结见「状态」), 并视为地板; 0号玩家永远处于死亡状态。
1. 「复活」以新增一名玩家实现: 使用新编号, 按技能规定的初始数据初始化; 原死亡玩家保持死亡状态。
1. 新增玩家须使玩家数不超过255; 已达255时不得复活。

---

数值边界:
1. 超限指超出数据类型范围, 处理为清零(0.0.1第1条); 命数清零后为0, 必在死亡判定中进入死亡状态。
1. 超过命数上限不属超限: 命数超过上限时按上限截断, 不触发清零。
   1. 上限$>0$: 截断后命数$>0$, 存活。
   1. 上限$=0$: 截断后命数$=0$, 进入死亡状态。
   1. 上限$<0$: 截断后命数$<0$, 进入死亡状态。
   1. 上限自身被超限清零为0时, 落入「上限$=0$」。
1. 命数上限为玩家属性, 初始10, 可被技能改变, 改变后立即按上条处理。
1. 元气数无上限概念, 只受类型范围约束。

---

数据类型:
1. 回合数类型: PV_nRounds 占4B, 范围 $[0,2^{32})$; PV_lRounds 占8B, 范围 $[0,2^{64})$。回合数本身不设上限, 两者仅作存储。
1. 新增有符号整数类型(占用空间, 范围):
   - PV_i8: 1B, $[-2^7,2^7)$
   - PV_i16: 2B, $[-2^{15},2^{15})$
   - PV_i32: 4B, $[-2^{31},2^{31})$
   - PV_i64: 8B, $[-2^{63},2^{63})$
   - PV_i128: 16B, $[-2^{127},2^{127})$
1. 数值类型提升: 不同类型参与同一计算时, 先提升为能无损容纳二者的最小类型再计算。
   1. 相同类型 → 该类型; num 与任意类型 → 该类型。
   1. 无符号整数(pID、sID、nRounds、lRounds)之间 → 较宽者; 有符号整数(i8、i16、i32、i64、i128)之间 → 较宽者。
   1. 有符号与无符号整数 → 能容纳二者的最小有符号整数(如 i8+pID→i16, i8+sID→i32, i16+sID→i32, i32+nRounds→i64, i64+lRounds→i128, i128+lRounds→i128)。
   1. 整数与定点数(11p4、27p4、55p8、119p8、447p64) → 能容纳二者的最小定点数: 有符号整数对应 i8→11p4、i16→27p4、i32→55p8、i64→119p8、i128→447p64, 再与另一定点数取较宽者(如 i16+11p4→27p4, i32+27p4→55p8, i64+55p8→119p8, i128+119p8→447p64)。
   1. 与复数、四元数、八元数、完美类型运算 → 有符号整数按上款对应定点数参与既有提升表(如 i8+com64→com64, i32+com64→lives, i64+com64→power, i128+com64→perfect)。
   1. 11p4、27p4、55p8 两两提升取较宽者(27p4×11p4→27p4, 55p8×11p4→55p8, 55p8×27p4→55p8), 左右操作数互换结果相同。
   1. 完整提升表(含新类型)见本节末表。
1. 常用变量优化(16B)字段类型:
   - 编号(1B)、组别(1B): PV_pID
   - 召唤物编号(2B)、上回合技能(2B)、上上回合技能(2B): PV_sID
   - 回合数(4B): PV_nRounds(相对偏移, 取值恒在$[0,255]$; 一人信息只保留最近256回合(含当回合), 更早的视为不存在, 即0.0.8「不保存256回合及之前的玩家信息」)
   - 无敌回合数(包括当回合)(4B): PV_nRounds(处于无敌状态当且仅当$>0$, 上限$2^{32}-1$)

类型提升表(行=左操作数, 列=右操作数; 类型名省略前缀 PV_; 行列均按类型编号升序, num 编号为0, 每向右或向下一格编号+1; 因表过宽, 按列分为六部分, 每部分行与行标签相同):

| 左 \ 右 | num | pID | sID | nRounds |
|:--|:--:|:--:|:--:|:--:|
| **num** | num | pID | sID | nRounds |
| **pID** | pID | pID | sID | nRounds |
| **sID** | sID | sID | sID | nRounds |
| **nRounds** | nRounds | nRounds | nRounds | nRounds |
| **lRounds** | lRounds | lRounds | lRounds | lRounds |
| **i8** | i8 | i16 | i32 | i64 |
| **i16** | i16 | i16 | i32 | i64 |
| **i32** | i32 | i32 | i32 | i64 |
| **i64** | i64 | i64 | i64 | i64 |
| **i128** | i128 | i128 | i128 | i128 |
| **11p4** | 11p4 | 11p4 | 27p4 | 55p8 |
| **27p4** | 27p4 | 27p4 | 27p4 | 55p8 |
| **55p8** | 55p8 | 55p8 | 55p8 | 55p8 |
| **119p8** | 119p8 | 119p8 | 119p8 | 119p8 |
| **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
| **com64** | com64 | com64 | com64 | lives |
| **lives** | lives | lives | lives | lives |
| **power** | power | power | power | power |
| **s_quaternion** | s_quaternion | s_quaternion | s_quaternion | s_quaternion |
| **quaternion** | quaternion | quaternion | quaternion | quaternion |
| **octonion** | octonion | octonion | octonion | octonion |
| **perfect** | perfect | perfect | perfect | perfect |

| 左 \ 右 | lRounds | i8 | i16 | i32 |
|:--|:--:|:--:|:--:|:--:|
| **num** | lRounds | i8 | i16 | i32 |
| **pID** | lRounds | i16 | i16 | i32 |
| **sID** | lRounds | i32 | i32 | i32 |
| **nRounds** | lRounds | i64 | i64 | i64 |
| **lRounds** | lRounds | i128 | i128 | i128 |
| **i8** | i128 | i8 | i16 | i32 |
| **i16** | i128 | i16 | i16 | i32 |
| **i32** | i128 | i32 | i32 | i32 |
| **i64** | i128 | i64 | i64 | i64 |
| **i128** | i128 | i128 | i128 | i128 |
| **11p4** | 119p8 | 11p4 | 27p4 | 55p8 |
| **27p4** | 119p8 | 27p4 | 27p4 | 55p8 |
| **55p8** | 119p8 | 55p8 | 55p8 | 55p8 |
| **119p8** | 119p8 | 119p8 | 119p8 | 119p8 |
| **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
| **com64** | lives | com64 | com64 | lives |
| **lives** | lives | lives | lives | lives |
| **power** | power | power | power | power |
| **s_quaternion** | quaternion | s_quaternion | s_quaternion | s_quaternion |
| **quaternion** | quaternion | quaternion | quaternion | quaternion |
| **octonion** | octonion | octonion | octonion | octonion |
| **perfect** | perfect | perfect | perfect | perfect |

| 左 \ 右 | i64 | i128 | 11p4 | 27p4 |
|:--|:--:|:--:|:--:|:--:|
| **num** | i64 | i128 | 11p4 | 27p4 |
| **pID** | i64 | i128 | 11p4 | 27p4 |
| **sID** | i64 | i128 | 27p4 | 27p4 |
| **nRounds** | i64 | i128 | 55p8 | 55p8 |
| **lRounds** | i128 | i128 | 119p8 | 119p8 |
| **i8** | i64 | i128 | 11p4 | 27p4 |
| **i16** | i64 | i128 | 27p4 | 27p4 |
| **i32** | i64 | i128 | 55p8 | 55p8 |
| **i64** | i64 | i128 | 119p8 | 119p8 |
| **i128** | i128 | i128 | 447p64 | 447p64 |
| **11p4** | 119p8 | 447p64 | 11p4 | 27p4 |
| **27p4** | 119p8 | 447p64 | 27p4 | 27p4 |
| **55p8** | 119p8 | 447p64 | 55p8 | 55p8 |
| **119p8** | 119p8 | 447p64 | 119p8 | 119p8 |
| **447p64** | 447p64 | 447p64 | 447p64 | 447p64 |
| **com64** | power | perfect | com64 | com64 |
| **lives** | power | perfect | lives | lives |
| **power** | power | perfect | power | power |
| **s_quaternion** | quaternion | perfect | s_quaternion | s_quaternion |
| **quaternion** | quaternion | perfect | quaternion | quaternion |
| **octonion** | octonion | perfect | octonion | octonion |
| **perfect** | perfect | perfect | perfect | perfect |

| 左 \ 右 | 55p8 | 119p8 | 447p64 | com64 |
|:--|:--:|:--:|:--:|:--:|
| **num** | 55p8 | 119p8 | 447p64 | com64 |
| **pID** | 55p8 | 119p8 | 447p64 | com64 |
| **sID** | 55p8 | 119p8 | 447p64 | com64 |
| **nRounds** | 55p8 | 119p8 | 447p64 | lives |
| **lRounds** | 119p8 | 119p8 | 447p64 | lives |
| **i8** | 55p8 | 119p8 | 447p64 | com64 |
| **i16** | 55p8 | 119p8 | 447p64 | com64 |
| **i32** | 55p8 | 119p8 | 447p64 | lives |
| **i64** | 119p8 | 119p8 | 447p64 | power |
| **i128** | 447p64 | 447p64 | 447p64 | perfect |
| **11p4** | 55p8 | 119p8 | 447p64 | com64 |
| **27p4** | 55p8 | 119p8 | 447p64 | com64 |
| **55p8** | 55p8 | 119p8 | 447p64 | lives |
| **119p8** | 119p8 | 119p8 | 447p64 | power |
| **447p64** | 447p64 | 447p64 | 447p64 | perfect |
| **com64** | lives | power | perfect | com64 |
| **lives** | lives | power | perfect | lives |
| **power** | power | power | perfect | power |
| **s_quaternion** | s_quaternion | quaternion | perfect | s_quaternion |
| **quaternion** | quaternion | quaternion | perfect | quaternion |
| **octonion** | octonion | octonion | perfect | octonion |
| **perfect** | perfect | perfect | perfect | perfect |

| 左 \ 右 | lives | power | s_quaternion | quaternion |
|:--|:--:|:--:|:--:|:--:|
| **num** | lives | power | s_quaternion | quaternion |
| **pID** | lives | power | s_quaternion | quaternion |
| **sID** | lives | power | s_quaternion | quaternion |
| **nRounds** | lives | power | s_quaternion | quaternion |
| **lRounds** | lives | power | quaternion | quaternion |
| **i8** | lives | power | s_quaternion | quaternion |
| **i16** | lives | power | s_quaternion | quaternion |
| **i32** | lives | power | s_quaternion | quaternion |
| **i64** | power | power | quaternion | quaternion |
| **i128** | perfect | perfect | perfect | perfect |
| **11p4** | lives | power | s_quaternion | quaternion |
| **27p4** | lives | power | s_quaternion | quaternion |
| **55p8** | lives | power | s_quaternion | quaternion |
| **119p8** | power | power | quaternion | quaternion |
| **447p64** | perfect | perfect | perfect | perfect |
| **com64** | lives | power | s_quaternion | quaternion |
| **lives** | lives | power | s_quaternion | quaternion |
| **power** | power | power | quaternion | quaternion |
| **s_quaternion** | s_quaternion | quaternion | s_quaternion | quaternion |
| **quaternion** | quaternion | quaternion | quaternion | quaternion |
| **octonion** | octonion | octonion | octonion | octonion |
| **perfect** | perfect | perfect | perfect | perfect |

| 左 \ 右 | octonion | perfect |
|:--|:--:|:--:|
| **num** | octonion | perfect |
| **pID** | octonion | perfect |
| **sID** | octonion | perfect |
| **nRounds** | octonion | perfect |
| **lRounds** | octonion | perfect |
| **i8** | octonion | perfect |
| **i16** | octonion | perfect |
| **i32** | octonion | perfect |
| **i64** | octonion | perfect |
| **i128** | perfect | perfect |
| **11p4** | octonion | perfect |
| **27p4** | octonion | perfect |
| **55p8** | octonion | perfect |
| **119p8** | octonion | perfect |
| **447p64** | perfect | perfect |
| **com64** | octonion | perfect |
| **lives** | octonion | perfect |
| **power** | octonion | perfect |
| **s_quaternion** | octonion | perfect |
| **quaternion** | octonion | perfect |
| **octonion** | octonion | perfect |
| **perfect** | perfect | perfect |

---

可查询范围与PPS:
1. 每份PPS(2KiB)的前16B(偏移0~15)固定记录PPS持有者对其对象累计造成的伤害总量, 类型PV_lives(16B), 初始为0; 每次「记功」判定持有者对其对象造成伤害时, 将该次伤害值累加计入(累加超限按超限规则清零); 该字段由规则维护, 不属于技能写入的内容; 该份PPS被整份清空时随之一并清零。
1. 可查询范围 = 所有玩家最近256回合的一人信息与PPS + 本回合全部玩家已公开的「使用技能」记录。
1. 技能使用条件可读所有玩家最近256回合的一人信息与PPS。
1. 技能效果可按技能规定修改一人信息(含他人的)、写PPS(含他人的); 改变他人命数须按「伤害与防御」的两种方式之一, 由技能规定; 元气数、命数上限等数值及状态按技能规定与流程对应阶段结算。
1. 在「扣命落账」后清空所有玩家对已死亡玩家的PPS; 玩家进入死亡状态时亦清空。
1. 由此0.0.8「出错判定不能依靠256回合及之前的状态或技能」成立。

---

入局、组别与个性化初始状态:
1. 新玩家加入: 可在任意回合「预处理」阶段加入, 须取得未使用的编号($1$–$255$)并经全体在场玩家同意; 加入当回合不得使用技能, 下一回合起正常参与。
   1. 按初始状态初始化; 全体在场玩家一致同意时可按个性化初始状态初始化。
1. 组别: 途中加入已有组、更改组别、自成一组的, 均须全体在场玩家同意(0.0.14注)。组别编号不得大于当前玩家数; 地板组别固定为0, 不参与分组。
1. 个性化初始状态: 命数为实数且$>0$; 命数上限为实数且$\geq$命数; 元气数为实数; 不附带状态; 不处于死亡或召唤物状态; 不满足者退回初始状态。与「初始状态」冲突时以个性化初始状态为准。

---

跨版本兼容:
1. 《元气娱乐版》与《元气抢先版》同时参与时, 两者一致性由双方协商, 结果须在开局前经全体玩家确认; 无结果时以《元气娱乐版》为准。
1. 仅一方参与时以其为准; 均未参与时, 兼容规则由本规则与对局双方约定。

---

规则表述:
1. 打腿版一人信息储存方式简称 **KHH**。
1. 「命数上限」与「命数实际上限」为同一概念、同一字段。
1. 「无敌」既是概念, 也是状态(2号无敌状态)。
1. 技能「打断双腿」的英文效果描述按中文更正: 命数减少与元气数乘$2^n$的对象均为被执行者。

---

投票:
1. 「未按要求投票视为同意」指投出四种有效票(同意/不同意/弃权/拒投)之外的票(如「🙆🏻‍♀️」)视为同意。
1. 任何有投票权的人均可从任一角度提出拒投(需说明理由); 该角度存在问题即可拒投, 否则不可以。原对拒投角度的限制作废。
1. 「通过的提案应尽快撰写更新公告」的期限为自投票通过之日起30日内(含当日); 逾期该提案无效。

---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Approved | Pending  | Pending  |
---
$$
2026年12月20日
Dec. 20^{th}, 2026
$$

---
---
### 元气打腿版 0.0.23 更新公告 Power Violence Edition 0.0.23 annoucement

概念修正:
1. 扣命惩罚与死亡冻结:
   1. 「扣命惩罚」对本回合扣命数$>1$的玩家一律生效, 包括本回合进入死亡状态的玩家。
   1. 死亡状态的数据冻结不适用于结算流程本身明确规定的数据修改(如「扣命惩罚」「清空」步骤); 冻结仅指不再因回合推进或技能效果而更新。
1. 组队模式:
   1. 原「同组玩家之间造成的伤害无效」改为「同组玩家之间造成的扣命无效」, 与扣命方式无关:
      1. 以伤害条目实现的, 在「伤害合并」阶段剔除, 视为未造成;
      1. 以修改一人信息实现的, 在「扣命落账」阶段跳过, 该次修改不生效。
   1. 减益状态、抽元气等非扣命效果在同组之间仍有效(0.0.22不变)。
1. 出错判定的适用范围:
   1. 出错判定仅适用于可使用技能的玩家; 已死亡玩家与加入当回合的新玩家不参与出错判定, 不视为出错。
   1. 新玩家加入当回合不得使用技能(0.0.22不变), 下一回合起正常参与(含出错判定)。

---

快照与出错判定修正:
1. 修改0.0.22判断流程「快照」条款:
   1. 原「技能选择、使用条件、出错判定基于回合初数据与已公开历史判断一次, 回合内不因结算改变」改为: 技能(含指向对象)于同时出招提交时确定; 出错判定仅在预处理进行一次, 依据技能使用条件按提交当时的数据判断; 判定结论本回合有效, 不因结算改变, 不重审、不翻案。
   1. 废止原子条款「技能效果内部条件按所属结算阶段读取当时数值: 可读前面阶段结果, 不可读尚未结算阶段的结果; 状态是否成立在所属结算阶段判定」; 技能效果内部条件的判定时机与读数时点由效果自身规定; 技能不得含未写明判定时机的条件, 含未写明时机条件的技能视为无效(等同规则未规定的技能), 使用之视作出错。
1. 出错的手动调用:
   1. 技能效果可按技能规定显式触发「出错」(手动调用出错), 对象由技能规定(含自己); 被触发者立即进入死亡状态, 结果与出错一致(视为放弃游戏, 数据冻结等死亡状态条款照常适用)。
   1. 手动调用的出错不可被「防」「无敌」或任何其他效果抵消, 无抵消方法, 直接进入死亡状态; 即使该技能整体被「防」覆盖, 该触发仍生效。0.0.22「无敌」不可防的例外相应新增此类触发(原有: 指令扣命与破无敌)。
   1. 若手动触发发生在某玩家的技能结算过程中, 该技能的剩余效果不再结算。
   1. 手动触发出错不是预处理出错判定, 不影响任何玩家(含被触发者已提交技能)的出错判定结论; 出错判定仍仅按「使用条件」在预处理判断。

---

技能修正:
1. 打断双腿(*break one's leg*):
   1. 效果维持0.0.0原文: 每被打断一次, 被执行人命数减$\max(\dfrac{当时命数}{2}, 1)$; 当回合共被打断$n$次则共减$\max(\dfrac{2^n-1}{2^n}被执行者命数, n)$, 元气乘$2^n$。
   1. 该公式以逐次计算为前提: 每次打断按扣减后的最新命数取半, 故0.0.22「攻击结算同时生成、互不先后」与其矛盾, 予以废止(见「判断流程修正与补充」)。

---

判断流程修正与补充:
1. 攻击结算恢复0.0.1的「标记—计算—扣命」模型:
   1. 废止0.0.22判断流程中「攻击结算: 所有技能基于阶段开始时数据同时生成伤害条目, 互不先后」的「同时生成、互不先后」。
   1. 攻击结算按「计算与标记→扣命」两步进行:
      1. 计算与标记: 按规则规定的计算顺序逐次计算每条伤害的数值并标记被执行者(现行规定见0.0.1: 先计算打别人, 再计算打自己); 计算每条时, 被执行者命数按「回合初命数减去此前已标记对其条目的合计数值」读取, 即先前的标记即时生效。
      1. 扣命: 被标记者按已计算出的数值, 经「伤害合并→抵命→扣命落账」一个一个扣; 扣命执行顺序与最终结果无关。
   1. 对同一受者的多条同类条目(如多次打断双腿), 其计算先后不影响结果: 逐次取半只取决于当时剩余命数, 与谁先谁后无关; 计算顺序仅在有读命数的不同技能间才可能影响结果, 此时应按规则规定的计算顺序, 规则未规定者由技能定义显式规定。
   1. 「快照」「同时出招(提交后全部公开)」及伤害合并、抵命、扣命落账等后续阶段不变。
1. 加命抵消指令扣命的机制:
   1. 指令扣命(伤害类型2)不可被「防」或「无敌」抵消(0.0.22不变), 其抵消仅在「扣命落账」阶段按下述机制进行。
   1. 可用于抵消的加命, 指截至「扣命落账」时受者本回合已实际计入命数的增加量(按截断后的实际增量计); 按产生该加命的技能编号升序依次抵消指令扣命, 被抵消部分视为已抵命, 剩余指令扣命照常落账。
   1. 加命不足以抵消全部指令扣命时, 指令扣命部分落账; 加命有剩余时, 剩余加命照常计入命数(受命数上限截断)。
   1. 记功按比例规则照常计算: 本应受$n$、实际受$x$, 记$xm/n$($n=0$时记0)。
1. 记功累加时机:
   1. 「记功」判定与PPS伤害累计字段的累加在「扣命落账」阶段随落账同步进行; 被剔除(组队模式)或被抵消为0的伤害记0、不累加。
1. 召唤物编号字段的直接修改:
   1. 通过修改一人信息将某玩家的召唤物编号设为非0, 视为按正常「进入」流程处理: 封存本体数值, 并按该编号对应召唤物(或技能)的定义初始化召唤物1、2、3位, 不沿用残留值。
   1. 将召唤物编号设为0, 视为按正常「解除」流程处理: 解封本体数值。
   1. 直接修改召唤物1、2、3位数值不触发封存或解封, 仅改写数值。

---

可查询范围与PPS修正:
1. 修改0.0.21提案第5条(可查询范围与PPS的可见性), 原条款作废:
   1. 原「他玩家的一人信息在可查询范围内一律视为不可见, 除非由技能明文公开」作废。
   1. 原「技能使用条件可读自己的PPS; 技能效果只能写自己的PPS; 他人的PPS既不可读也不可写」作废。
1. 以0.0.22及本公告为准:
   1. 可查询范围 = 所有玩家最近256回合的一人信息与PPS + 本回合全部玩家已公开的「使用技能」记录。
   1. 技能使用条件可读所有玩家最近256回合的一人信息与PPS。
   1. 技能效果可按技能规定写PPS(含他人的)。
1. PPS伤害累计字段(前16B)仍由规则维护, 不属于技能写入的内容(0.0.22不变)。

---

表述与勘误:
1. 正文「概念定义」重新连续编号: 技能、预备技能、获胜者、游戏模式依次为第5、6、7、8项; 原「游戏模式」下的「在游戏开始前应当确定游戏模式」「有以下游戏模式可以选择」两条改为第8项的子项; 原编号跳号(缺第7项)为排版错误。
1. 正文「底层实现·技能表」的「总计」改为16384B(含「空格」382B), 与PV_skill占用空间一致; 原「总计16002」为不含空格的误记。
1. 正文内嵌0.0.22公告结尾多余的`</div>`标签删除。
1. 正文完美类型说明「用于两个是在是难以计算的类型的中间类型」中「是在是」为「实在是」的笔误, 已更正。
1. 组别编号「不得大于当前玩家数」的检查时点为组别的设定或变更之时; 此后因玩家死亡等导致玩家数减少, 不影响既有组别的有效性, 亦不强制变更组别。
1. 局内设置第6项「回合数」仅指第0回合回合计数的初值(默认0), 不构成任何强制结束条件; 回合数不设上限(0.0.21不变)。

---

四元数计算修订(底层实现):
1. 共轭、模与逆:
   1. 对复数、四元数 x, 共轭 $\bar{x}$ 定义为: 实部不变, 所有虚部分量取反。
   1. 模 $|x|$ 定义为各分量平方和的平方根; $|x|^2$ 定义为各分量的平方和。
   1. 逆 $x^{-1} := \dfrac{\bar{x}}{|x|^2}$; $x=0$ 时无逆, 按「关于计算的详细说明」第6条除以0处理。
   1. 除法 $\dfrac{a}{b}$ 定义为 $a\cdot b^{-1}$(右除)。四元数乘法不交换, 一般地 $b^{-1}\cdot a \neq a\cdot b^{-1}$; 第6.3款「结果视为 $a\cdot b^{-1}$」按右除理解, 两者不得混用。
1. 自然对数主值(替代「关于计算的详细说明」第9条「对于非正数的自然对数, 取主值」):
   1. 对 $x\neq0$: $\ln(x) := \ln|x| + \theta\cdot\hat{u}$, 其中 $\hat{u}$ 为单位化虚部向量, $\theta\in[0,\pi]$ 满足 $x = |x|(\cos\theta + \hat{u}\sin\theta)$。
   1. 当 $x$ 的虚部全为0(即 $x$ 为实数): $x>0$ 时 $\theta=0$; $x<0$ 时方向 $\hat{u}$ 无定义, 规定取第一虚部单位 $e_1$, 即 $\ln(-r) := \ln(r) + \pi e_1$($r>0$)——与下款平方根主值在负实数上的取法一致。
   1. $\ln(0)$ 无定义, 结果为 $-\infty$; 不能表示 $-\infty$ 的类型按第2条约定处理。
1. 指数定义: $\exp(x) := e^{\Re(x)}\left(\cos|v| + \dfrac{v}{|v|}\sin|v|\right)$, 其中 $v$ 为 $x$ 的虚部向量; $v=0$ 时 $\exp(x)=e^{\Re(x)}$。$\exp$ 在整个四元数空间上单值, 无需取主值(取主值的是 $\ln$)。恒有 $\exp(\ln x)=x$($x\neq0$); 反之 $\ln(\exp x)=x$ 仅当 $|v|<\pi$(或 $v=\pi e_1$)时成立, 一般地因 $\exp$ 在虚部方向以 $2\pi$ 为周期而 $\ln(\exp x)\neq x$。第4.4款 $a^b = e^{(\ln a)\cdot b}$ 按本款计算。
1. 平方根主值(替代「关于计算的详细说明」第7条「优先取实部为正数的; 若实部为0, 则取第一虚部为正数的, 以此类推」):
   1. 对 $x\neq0$: 写 $x = |x|(\cos\theta + \hat{u}\sin\theta)$, $\theta\in[0,\pi]$($\hat{u}$ 为单位化虚部向量), 定义 $\sqrt{x} := \sqrt{|x|}\left(\cos\dfrac{\theta}{2} + \hat{u}\sin\dfrac{\theta}{2}\right)$; 虚部非零或 $x>0$ 时, 此即唯一实部为正的根。
   1. 负实数 $x=-r$($r>0$): 方程 $x^2=-r$ 对任意单位纯虚方向 $\hat{u}$ 均有根 $\sqrt{r}\,\hat{u}$, 并非仅有二根; 规定取第一虚部单位 $e_1$ 方向, 即 $\sqrt{-r} := \sqrt{r}\,e_1$——与 $\ln(-r)$ 的约定一致, 且 $\exp\left(\dfrac{1}{2}\ln(-r)\right)=\sqrt{-r}$。
   1. $\sqrt{0}:=0$; 正实数取其非负实根。
1. 第4.2款「若b为整数」中, 「整数」指: b 的实部为整数且所有虚部分量为0。
1. 第4.3款中 $b=s+v$ 的 $s$ 为整数、$v$ 为 $b$ 的小数部分($v=b-s$); 因单元素的幂两两可交换且 $(\sqrt{a})^2=a$, 结果与 $s$ 的取法无关。
1. 注记($\log_a$): $\log_a(b)$ 的定义式仍为 $\dfrac{\ln(b)}{\ln(a)}$(第5.5款); 因四元数乘法不交换, 一般地 $a^{\log_a(b)} \neq b$, 该式仅为定义, 不得作为恒等式使用。
1. 注记($a^b$): 第4.4款 $a^b=e^{(\ln a)\cdot b}$ 中的乘法次序 $(\ln a)\cdot b$ 为约定, 因不交换, $b\cdot(\ln a)$ 一般给出不同结果; 当 $b$ 非实数时 $a^b$ 仅为形式定义, 一般不再满足指数律, 如 $a^{b+c}\neq a^b\cdot a^c$、$(a^b)^c\neq a^{b\cdot c}$。

---

四元数乘法表(底层实现):
1. 四元数虚数单位 $i,j,k$ 满足 $i^2=j^2=k^2=ijk=-1$, 以及 $ij=k$, $jk=i$, $ki=j$ (由此 $ji=-k$, $kj=-i$, $ik=-j$)。

---

Im 与 component:
1. $\text{component}(x, k)$ 返回第 $k$ 分量, $k$ 自0起, $k=0$ 为实部; 四元数、完美类型 $k\in[0,4)$。
1. $\Re(x)$ 返回实部分量($k=0$); $\Im(x)$ 返回第一虚部分量($k=1$); $\text{abs}(x)$ 返回 $|x|$。三者的返回值类型均为该类型分量的定点数类型; 完整虚部用 component 逐个分量获取。
1. 更正正文笔误: 「返回值类型位参数的实数部分的数据类型」应为「返回值类型为参数的实数部分的数据类型」。

---

比较与位运算修订:
1. 「大小比较」第1条修订——等于比较全部实部与虚部分量: 所有分量逐一相等才相等(复数比较2个分量, 四元数、完美类型比较4个分量), 即 $A=B$ 当且仅当 $A-B$ 的所有分量均为0; 大于、小于仍只比较实数部分。
1. $\max$、$\min$ 的比较改为按分量顺序的字典序: 先比较实部, 实部相等时依次比较第一、第二、第三虚部分量(该类型不存在的分量视为0)。
1. 四元数、完美类型的位运算(&, |, ^, <<, >>)按分量逐个进行: 对每个分量分别施加相应位运算。

---

删除八元数类型:
1. 删除八元数类型 PV_octonion: 八元数乘法不结合, 且双变量的指数、对数无规范定义, 为免不必要的复杂性与歧义, 整体删除该类型。
1. 连带修改:
   1. 正文数据类型中的「八元数类型」定义删除;
   1. 数值类型编号删除 octonion(20), 完美类型编号由 21 改为 20;
   1. 类型提升表中 octonion 所在行与列删除(完美类型与其余各类型相交仍为 perfect);
   1. 0.0.22「与复数、四元数、八元数、完美类型运算」改为「与复数、四元数、完美类型运算」; 正文其余提及八元数处一并删除(历史公告原文保留)。

---

完美类型修订:
1. 完美类型 PV_perfect 的组成由「巨大定点数类型 * 8」改为「巨大定点数类型 * 4」: 占用空间由 512B 改为 256B。
1. 完美类型属于四元数类型(四元数结构): 对应四元数类型 PV_quaternion 由「119+8定点数类型 * 4」构成, 完美类型则是同一结构的更高精度版本——四个分量依次为实部与三个虚部分量(i, j, k), 各分量均为巨大定点数类型 PV_447p64(64B); 乘法表与四元数相同。正文数据类型中的完美类型条目注明其属于四元数类型。
1. component(x, k) 对完美类型 k∈[0,4), k=0 为实部; Re(x)、Im(x) 分别返回其实部与第一虚部分量; 完整虚部用 component 逐个分量获取; 三者返回值类型均为参数分量的定点数类型, 即巨大定点数类型 PV_447p64。
1. 类型编号仍为 perfect(20); 类型提升表不变(与任意类型运算仍提升为完美类型)。
1. 完美类型适用本公告「四元数计算修订」的全部运算约定(共轭、模、逆、右除、$\ln$、$\exp$、平方根主值、幂)。

---

运算与提升表修订:
1. 类型提升表修正:
   1. 修正类型提升表中 4 处错误: lRounds×com64、com64×lRounds、lRounds×lives、lives×lRounds 的结果由 lives 改为 power。
   1. 原因: lives 的分量为 55+8定点数(整数部分 55 位), 不能无损容纳 64 位整数(lRounds); power 的分量为 119+8定点数, 可无损容纳二者。此修正同时与 com64×i64→power、lives×i64→power 等既有条目保持一致(原先同为 64 位宽度的 i64 与 lRounds 两列结果不一致)。
   1. 代码实现(_TYPETYPE_TYPE)已同步: 删除八元数行列(21×21), 完美类型编号为 20, 并含上述 4 格修正。
1. 指数运算($a^b$)的类型提升:
   1. $a^b$ 的计算同样按类型提升表进行: $a$、$b$ 先按提升表提升为共同类型, 再计算。
   1. 计算结果的维度高于该类型可表示的维度时, 直接舍弃表示不了的维度。
   1. 「关于计算的详细说明」第 4 条中「原始规定数字类型」术语作废: 该分支(第 4.3 款)的条件改为「b 的所有虚部分量为 0(b 为实数)」。
1. 位运算语义:
   1. 复数类型(com64、lives、power)的位运算(&, |, ^, <<, >>)按分量逐个进行, 与四元数、完美类型相同。
   1. 定点数与整数类型的位运算按其位模式直接进行。
   1. `>>` 对负数左操作数在左侧补 1(算术右移); `<<` 及正数的 `>>` 补 0。
1. PV_bool 的运算:
   1. PV_bool 参与算术与位运算时视为 i8(即按 i8 与另一操作数查类型提升表)。

---

存储结构修订:
1. 废止「其他存储位管理」并将其职能并入状态池:
   1. 废止 player 中的「其他存储位管理(使用存的数据的编号(2)、使用期限(2)): 32 B」; 第4位置~第11位置保留不变。
   1. 原登记簿职能(记录使用存储位的数据的编号与使用期限)并入状态池: 技能使用第4~11位置储存数据时, 以状态形式在状态池中登记——状态编号标识该数据所属的状态/技能, 储存信息的格式与内容的到期、移除由该状态的定义规定(可借助状态自身储存的计时信息与回合末状态计时实现)。
1. 板块字节数相应调整(KHH 总量 1 KiB 不变):
   1. player: 256 B → 224 B(元气数 32 B + 命数 16 B + 命数上限 16 B + 常用变量优化 16 B + 第4~11位置合计 144 B)。
   1. state: 480 B → 512 B。
   1. scapegoat(256 B)与 skill(32 B)不变; 四板块合计仍为 1024 B(224+256+512+32)。

---

判断流程补充(续):
1. 伤害合并的算子:
   1. 「伤害合并」的算子为加法: 抵消后制造一个默认的初始伤害 0, 把所有伤害条目按效果规定的顺序依次相加。
   1. 「一条伤害」指该相加序列中的一个伤害条目。
1. 防御技能的声明:
   1. 防御技能「怎么防」由其效果定义: 可防的对象(按伤害类型、技能编号或其他粒度)与有效期, 均按效果文本执行。
1. 效果所属阶段的声明:
   1. 技能效果须在其效果文本中写明所属的结算阶段; 含未写明所属阶段效果的技能视为无效(等同规则未规定的技能), 使用之视作出错。
1. 无敌语义修订:
   1. 「无敌」修订为: 可以防「规定可以防的技能」——可防范围由规定确定, 不再字面涵盖所有技能。
   1. 本公告规定: 出元气(INS)与出NUS(什么也没出)这两个技能本身不被「无敌」挡(不可被「无敌」防); 打断双腿可被「无敌」防。
   1. 技能若未说是否破无敌, 仍认为其不破, 即默认无敌可防(0.0.22不变); 指令扣命不可防(0.0.22不变); 手动调用的出错无抵消方法(本公告不变)。
1. 「上回合技能」「上上回合技能」字段的更新时机:
   1. 于每回合预处理「判断是否有新成员加入」之后、「同时出招」之前滚动更新: 先将「上上回合技能」置为原「上回合技能」的值, 再将「上回合技能」置为该玩家上一回合所提交的技能编号(上一回合未提交技能或该回合不存在则置0); 两步顺序不得颠倒。
   1. 由此, 本回合全程「上回合技能」恒为上一回合提交的技能、「上上回合技能」恒为上上回合提交的技能; 「同时出招」在本步之后进行, 不影响两字段在本回合内的取值。
   1. 第 0 回合开始前(变为初始状态时), 两字段均为 0(NUS)。
1. 召唤物的构造与析构(补足「召唤物编号字段的直接修改」):
   1. 召唤物的构造与析构由召唤物(对应技能)定义。
   1. 召唤物编号非0→非0(直接召唤新召唤物): 理论上直接覆盖, 按新召唤物的定义执行构造; 召唤物本身可以储存原先召唤物的编号与数据, 析构时重新变为原召唤物。
   1. 原召唤物的构造可专门设计对应接口以配合上述恢复。
   1. 编号 0→非0(进入)与非0→0(解除)的流程不变(见前述「召唤物编号字段的直接修改」)。
1. 新技能与判断流程图、出错触发的实现:
   1. 新技能加入(提案通过)时, 须按其效果修改判断流程图; 效果插入流程的位置随其定义一并写明。
   1. 对触发「之前回合」的出错: 按该技能对流程图的修改实现。
   1. 对触发「当回合或接下来的回合」的出错: 可直接通过加状态实现。

---
| 6        | 31       | result   |
|:--------:|:--------:|:--------:|
| Pending  | Pending  | Pending  |
---
$$
2026年12月27日
Dec. 27^{th}, 2026
$$

---
---
<!-- ######################################################################################################## -->
<div style="page-break-after: always;"></div>

## 关于本规则的意见和建议 Comment section
