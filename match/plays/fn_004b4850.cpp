#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b800[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_009a406c[];
extern "C" u8 g_009a407c[];
extern "C" u8 g_009a408c[];
extern "C" u8 g_009a4094[];
extern "C" u8 g_009a409c[];
extern "C" u8 g_009a40ac[];
extern "C" u8 g_009a40bc[];
extern "C" u8 g_009a40c8[];
extern "C" u8 g_009a40d4[];
extern "C" u8 g_009a40e0[];
extern "C" u8 g_009a40ec[];
extern "C" u8 g_009a40f8[];
extern "C" u8 g_009a4104[];
extern "C" u8 g_009a4110[];
extern "C" u8 g_009a411c[];
extern "C" u8 g_009a4128[];
extern "C" u8 g_009a4140[];
extern "C" u8 g_009a4158[];
extern "C" u8 g_009a4168[];
extern "C" u8 g_009a418c[];
extern "C" u8 g_009a41b0[];
extern "C" u8 g_009a41d4[];
extern "C" u8 g_009a41f8[];
extern "C" u8 g_009a421c[];
extern "C" u8 g_009a4234[];
extern "C" u8 g_009a4264[];
extern "C" u8 g_009a4274[];
extern "C" u8 g_009a4284[];
extern "C" u8 g_009a4294[];
extern "C" u8 g_009a42a4[];
extern "C" u8 g_009a42b4[];
extern "C" u8 g_009a42c4[];
extern "C" u8 g_009a42f8[];
extern "C" u8 g_009a432c[];
extern "C" u8 g_009a4360[];
extern "C" u8 g_009a4394[];
extern "C" u8 g_009a43a4[];
extern "C" u8 g_009a43d8[];
extern "C" u8 g_009a43f0[];
extern "C" u8 g_009a4414[];
extern "C" u8 g_009a4434[];
extern "C" u8 g_009a4460[];
extern "C" u8 g_009a4474[];
extern "C" u8 g_009a4480[];
extern "C" u8 g_009a448c[];
extern "C" u8 g_009a4498[];
extern "C" u8 g_009a44a4[];
extern "C" u8 g_009a44b0[];
extern "C" u8 g_009a44bc[];
extern "C" u8 g_009a44c4[];
extern "C" u8 g_009a44cc[];
extern "C" u8 g_009a44d8[];
extern "C" u8 g_009a44e4[];
extern "C" u8 g_009a44f0[];
extern "C" u8 g_009a44fc[];
extern "C" u8 g_009a4508[];
extern "C" u8 g_009a4514[];
extern "C" u8 g_009a4520[];
extern "C" u8 g_009a452c[];
extern "C" u8 g_009a4538[];
extern "C" u8 g_009a4544[];
extern "C" u8 g_009a4550[];
extern "C" u8 g_009a455c[];
extern "C" u8 g_009a4568[];
extern "C" u8 g_009a4574[];
extern "C" u8 g_009a4580[];
extern "C" u8 g_009a458c[];
extern "C" u8 g_009a4594[];
extern "C" u8 g_009a459c[];
extern "C" u8 g_009a45a4[];
extern "C" u8 g_009a45ac[];
extern "C" u8 g_009a45b4[];
extern "C" u8 g_009a45c0[];
extern "C" u8 g_009a45cc[];
extern "C" u8 g_009a45d4[];
extern "C" u8 g_009a45dc[];
extern "C" u8 g_009a45e4[];
extern "C" u8 g_009a45ec[];
extern "C" u8 g_009a45f4[];
extern "C" u8 g_009a45fc[];
extern "C" u8 g_009a4604[];
extern "C" u8 g_009a460c[];
extern "C" u8 g_009a4614[];
extern "C" u8 g_009a461c[];
extern "C" u8 g_009a4624[];
extern "C" u8 g_009a462c[];
extern "C" u8 g_009a4634[];
extern "C" u8 g_009a463c[];
extern "C" u8 g_009a4644[];
extern "C" u8 g_009a464c[];
extern "C" u8 g_009a4654[];
extern "C" u8 g_009a465c[];
extern "C" u8 g_009a466c[];
extern "C" u8 g_009a467c[];
extern "C" u8 g_009a4690[];
extern "C" u8 g_009a46a4[];
extern "C" u8 g_009a46b0[];
extern "C" u8 g_009a46bc[];
extern "C" u8 g_009a46cc[];
extern "C" u8 g_009a46d8[];
extern "C" u8 g_009a46ec[];
extern "C" u8 g_009a4700[];
extern "C" u8 g_009a4714[];
extern "C" u8 g_009a4724[];
extern "C" u8 g_009a4734[];
extern "C" u8 g_009a4744[];
extern "C" u8 g_009a4754[];
extern "C" u8 g_009a4764[];
extern "C" u8 g_009a4774[];
extern "C" u8 g_009a4784[];
extern "C" u8 g_009a4794[];
extern "C" u8 g_009a47a4[];
extern "C" u8 g_009a47b4[];
extern "C" u8 g_009a47c4[];
extern "C" u8 g_009a47d4[];
extern "C" u8 g_009a47e4[];
extern "C" u8 g_009a47f4[];
extern "C" u8 g_009a4804[];
extern "C" u8 g_009a480c[];
extern "C" u8 g_009a4814[];
extern "C" u8 g_009a481c[];
extern "C" u8 g_009a4824[];
extern "C" u8 g_009a482c[];
extern "C" u8 g_009a4834[];
extern "C" u8 g_009a483c[];
extern "C" u8 g_009a4844[];
extern "C" u8 g_009a484c[];
extern "C" u8 g_009a4854[];
extern "C" u8 g_009a485c[];
extern "C" u8 g_009a4864[];
extern "C" u8 g_009a486c[];
extern "C" u8 g_009a4874[];
extern "C" u8 g_009a487c[];
extern "C" u8 g_009a4884[];
extern "C" u8 g_009a488c[];
extern "C" u8 g_009a4894[];
extern "C" u8 g_009a489c[];
extern "C" u8 g_009a48a4[];
extern "C" u8 g_009a48b8[];
extern "C" u8 g_009a48cc[];
extern "C" u8 g_009a48dc[];
extern "C" u8 g_009a48f0[];
extern "C" u8 g_009a4904[];
extern "C" u8 g_009a4918[];
extern "C" u8 g_009a492c[];
extern "C" u8 g_009a493c[];
extern "C" u8 g_009a4954[];
extern "C" u8 g_009a496c[];
extern "C" u8 g_009a4984[];
extern "C" u8 g_009a499c[];
extern "C" u8 g_009a49b0[];
extern "C" u8 g_009a49c4[];
extern "C" u8 g_009a49d0[];
extern "C" u8 g_009a49f8[];
extern "C" u8 g_009a4a2c[];
extern "C" u8 g_009a4a60[];
extern "C" u8 g_009a4a8c[];
extern "C" u8 g_009a4ac0[];
extern "C" u8 g_009a4af4[];
extern "C" u8 g_009a4b20[];
extern "C" u8 g_009a4b30[];
extern "C" u8 g_009a4b40[];
extern "C" u8 g_009a4b48[];
extern "C" u8 g_009a4b58[];
extern "C" u8 g_009a4b68[];
extern "C" u8 g_009a4b70[];
extern "C" u8 g_009a4b80[];
extern "C" u8 g_009a4b90[];
extern "C" u8 g_009a4b98[];
extern "C" u8 g_009a4bac[];
extern "C" u8 g_009a4bc0[];
extern "C" u8 g_009a4bcc[];
extern "C" u8 g_009a4be0[];
extern "C" u8 g_009a4bf4[];
extern "C" u8 g_009a4c08[];
extern "C" u8 g_009a4c1c[];
extern "C" u8 g_009a4c28[];
extern "C" u8 g_009a4c38[];
extern "C" u8 g_009a4c48[];
extern "C" u8 g_009a4c5c[];
extern "C" u8 g_009a4c6c[];
extern "C" u8 g_009a4c78[];
extern "C" u8 g_009a4c8c[];
extern "C" u8 g_009a4ca0[];
extern "C" u8 g_009a4cb8[];
extern "C" u8 g_009a4ccc[];
extern "C" u8 g_009a4cdc[];
extern "C" u8 g_009a4cf0[];
extern "C" u8 g_009a4d04[];
extern "C" u8 g_009a4d1c[];
extern "C" u8 g_009a4d30[];
extern "C" u8 g_009a4d40[];
extern "C" u8 g_009a4d50[];
extern "C" u8 g_009a4d60[];
extern "C" u8 g_009a4d74[];
extern "C" u8 g_009a4d8c[];
extern "C" u8 g_009a4da4[];
extern "C" u8 g_009a4dbc[];
extern "C" u8 g_009a4dd0[];
extern "C" u8 g_009a4de0[];
extern "C" u8 g_009a4df0[];
extern "C" u8 g_009a4e00[];
extern "C" u8 g_009a4e14[];
extern "C" u8 g_009a4e28[];
extern "C" u8 g_009a4e34[];
extern "C" u8 g_009a4e44[];
extern "C" u8 g_009a4e54[];
extern "C" u8 g_009a4e68[];
extern "C" u8 g_009a4e74[];
extern "C" u8 g_009a4e80[];
extern "C" u8 g_009a4e90[];
extern "C" u8 g_009a4ea4[];
extern "C" u8 g_009a4eb8[];
extern "C" u8 g_009a4ecc[];
extern "C" u8 g_009a4ee0[];
extern "C" u8 g_009a4ef4[];
extern "C" u8 g_009a4f08[];
extern "C" u8 g_009a4f1c[];
extern "C" u8 g_009a4f30[];
extern "C" u8 g_009a4f44[];
extern "C" u8 g_009a4f54[];
extern "C" u8 g_009a4f64[];
extern "C" u8 g_009a4f78[];
extern "C" u8 g_009a4f8c[];
extern "C" u8 g_009a4f98[];
extern "C" u8 g_009a4fa8[];
extern "C" u8 g_009a4fb8[];
extern "C" u8 g_009a4fcc[];
extern "C" u8 g_009a4fdc[];
extern "C" u8 g_009a4fe8[];
extern "C" u8 g_009a4ff8[];
extern "C" u8 g_009a5008[];
extern "C" u8 g_009a501c[];
extern "C" u8 g_009a502c[];
extern "C" u8 g_009a5038[];
extern "C" u8 g_009a5048[];
extern "C" u8 g_009a5058[];
extern "C" u8 g_009a506c[];
extern "C" u8 g_009a507c[];
extern "C" u8 g_009a5084[];
extern "C" u8 g_009a5094[];
extern "C" u8 g_009a50a4[];
extern "C" u8 g_009a50b8[];
extern "C" u8 g_009a50c8[];
extern "C" u8 g_009a50d0[];
extern "C" u8 g_009a50e0[];
extern "C" u8 g_009a50f0[];
extern "C" u8 g_009a5104[];
extern "C" u8 g_009a5114[];
extern "C" u8 g_009a5120[];
extern "C" u8 g_009a512c[];
extern "C" u8 g_009a5138[];
extern "C" u8 g_009a514c[];
extern "C" u8 g_009a515c[];
extern "C" u8 g_009a5164[];
extern "C" u8 g_009a5174[];
extern "C" u8 g_009a5184[];
extern "C" u8 g_009a5198[];
extern "C" u8 g_009a51a8[];
extern "C" u8 g_009a51b0[];
extern "C" u8 g_009a51c8[];
extern "C" u8 g_009a51d8[];
extern "C" u8 g_009a51e8[];
extern "C" u8 g_009a51fc[];
extern "C" u8 g_009a520c[];
extern "C" u8 g_009a5214[];
extern "C" u8 g_009a5224[];
extern "C" u8 g_009a5234[];
extern "C" u8 g_009a5248[];
extern "C" u8 g_009a5258[];
extern "C" u8 g_009a5260[];
extern "C" u8 g_009a5270[];
extern "C" u8 g_009a5280[];
extern "C" u8 g_009a5290[];
extern "C" u8 g_009a52a4[];
extern "C" u8 g_009a52b4[];
extern "C" u8 g_009a52bc[];
extern "C" u8 g_009a52cc[];
extern "C" u8 g_009a52dc[];
extern "C" u8 g_009a52ec[];
extern "C" u8 g_009a52fc[];
extern "C" u8 g_009a5304[];
extern "C" u8 g_009a530c[];
extern "C" u8 g_009a5314[];
extern "C" u8 g_009a5330[];
extern "C" u8 g_009a5344[];
extern "C" u8 g_009a5358[];
extern "C" u8 g_009a5368[];
extern "C" u8 g_009a5384[];
extern "C" u8 g_009a53a0[];
extern "C" u8 g_009a53c0[];
extern "C" u8 g_009a53e0[];
extern "C" u8 g_009a53f4[];
extern "C" u8 g_009a540c[];
extern "C" u8 g_009a5424[];
extern "C" u8 g_009a5434[];
extern "C" u8 g_009a5454[];
extern "C" u8 g_009a5474[];
extern "C" u8 g_009a5488[];
extern "C" u8 g_009a54a8[];
extern "C" u8 g_009a54c4[];
extern "C" u8 g_009a54d8[];
extern "C" u8 g_009a54f8[];
extern "C" u8 g_009a5514[];
extern "C" u8 g_009a5528[];
extern "C" u8 g_009a5548[];
extern "C" u8 g_009a5568[];
extern "C" u8 g_009a557c[];
extern "C" u8 g_009a5594[];
extern "C" u8 g_009a55ac[];
extern "C" u8 g_009a55c4[];
extern "C" u8 g_009a55dc[];
extern "C" u8 g_009a5600[];
extern "C" u8 g_009a5624[];
extern "C" u8 g_009a5648[];
extern "C" u8 g_009a566c[];
extern "C" u8 g_009a5690[];
extern "C" u8 g_009a56b4[];
extern "C" u8 g_009a56d4[];
extern "C" u8 g_009a56f4[];
extern "C" u8 g_009a5718[];
extern "C" u8 g_009a5734[];
extern "C" u8 g_009a5764[];
extern "C" u8 g_009a5784[];
extern "C" u8 g_009a57a0[];
extern "C" u8 g_009a57c0[];
extern "C" u8 g_009a57dc[];
extern "C" u8 g_009a5808[];
extern "C" u8 g_009a5830[];
extern "C" u8 g_009a5854[];
extern "C" u8 g_009a587c[];
extern "C" u8 g_009a58a0[];
extern "C" u8 g_009a58d4[];
extern "C" u8 g_009a58f8[];
extern "C" u8 g_009a591c[];
extern "C" u8 g_009a5944[];
extern "C" u8 g_009a5964[];
extern "C" u8 g_009a5998[];
extern "C" u8 g_009a59ac[];
extern "C" u8 g_009a59c0[];
extern "C" u8 g_009a59d8[];
extern "C" u8 g_009a59e8[];
extern "C" u8 g_009a59f4[];
extern "C" u8 g_009a5a14[];
extern "C" u8 g_009a5a34[];
extern "C" u8 g_009a5a58[];
extern "C" u8 g_009a5a74[];
extern "C" u8 g_009a5a88[];
extern "C" u8 g_009a5aa4[];
extern "C" u8 g_009a5ac0[];
extern "C" u8 g_009a5ae0[];
extern "C" u8 g_009a5af8[];
extern "C" u8 g_009a5b08[];
extern "C" u8 g_009a5b1c[];
extern "C" u8 g_009a5b30[];
extern "C" u8 g_009a5b48[];
extern "C" u8 g_009a5b58[];
extern "C" u8 g_009a5b64[];
extern "C" u8 g_009a5b74[];
extern "C" u8 g_009a5b88[];
extern "C" u8 g_009a5b9c[];
extern "C" u8 g_009a5bb4[];
extern "C" u8 g_009a5bc4[];
extern "C" u8 g_009a5bcc[];
extern "C" u8 g_009a5bec[];
extern "C" u8 g_009a5c0c[];
extern "C" u8 g_009a5c30[];
extern "C" u8 g_009a5c4c[];
extern "C" u8 g_009a5c64[];
extern "C" u8 g_009a5c78[];
extern "C" u8 g_009a5c90[];
extern "C" u8 g_009a5ca8[];
extern "C" u8 g_009a5cc4[];
extern "C" u8 g_009a5cd8[];
extern "C" u8 g_009a5ce4[];
extern "C" u8 g_009a5cfc[];
extern "C" u8 g_009a5d18[];
extern "C" u8 g_009a5d34[];
extern "C" u8 g_009a5d54[];
extern "C" u8 g_009a5d6c[];
extern "C" u8 g_009a5d7c[];
extern "C" u8 g_009a5d98[];
extern "C" u8 g_009a5db4[];
extern "C" u8 g_009a5dd4[];
extern "C" u8 g_009a5dec[];
extern "C" u8 g_009a5e18[];
extern "C" u8 g_009a5e30[];
extern "C" u8 g_009a5e48[];
extern "C" u8 g_009a5e64[];
extern "C" u8 g_009a5e78[];
extern "C" u8 g_009a5ea0[];
extern "C" u8 g_009a5eb8[];
extern "C" u8 g_009a5ed0[];
extern "C" u8 g_009a5eec[];
extern "C" u8 g_009a5f00[];
extern "C" u8 g_009a5f28[];
extern "C" u8 g_009a5f44[];
extern "C" u8 g_009a5f5c[];
extern "C" u8 g_009a5f78[];
extern "C" u8 g_009a5f90[];
extern "C" u8 g_009a5fb8[];
extern "C" u8 g_009a5fd4[];
extern "C" u8 g_009a5ff0[];
extern "C" u8 g_009a6010[];
extern "C" u8 g_009a6028[];
extern "C" u8 g_009a6054[];
extern "C" u8 g_009a606c[];
extern "C" u8 g_009a6084[];
extern "C" u8 g_009a60a0[];
extern "C" u8 g_009a60b4[];
extern "C" u8 g_009a60dc[];
extern "C" u8 g_009a60f4[];
extern "C" u8 g_009a610c[];
extern "C" u8 g_009a6128[];
extern "C" u8 g_009a613c[];
extern "C" u8 g_009a6164[];
extern "C" u8 g_009a6180[];
extern "C" u8 g_009a6198[];
extern "C" u8 g_009a61b4[];
extern "C" u8 g_009a61cc[];
extern "C" u8 g_009a61f4[];
extern "C" u8 g_009a620c[];
extern "C" u8 g_009a6224[];
extern "C" u8 g_009a6240[];
extern "C" u8 g_009a6254[];
extern "C" u8 g_009a627c[];
extern "C" u8 g_009a6294[];
extern "C" u8 g_009a62b0[];
extern "C" u8 g_009a62c8[];
extern "C" u8 g_009a62e4[];
extern "C" u8 g_009a62fc[];
extern "C" u8 g_009a6324[];
extern "C" u8 g_009a633c[];
extern "C" u8 g_009a6354[];
extern "C" u8 g_009a6370[];
extern "C" u8 g_009a6384[];
extern "C" u8 g_009a63ac[];
extern "C" u8 g_009a63b8[];
extern "C" u8 g_009a63c4[];
extern "C" u8 g_009a63d8[];
extern "C" u8 g_009a63ec[];
extern "C" u8 g_009a6400[];
extern "C" u8 g_009a6414[];
extern "C" u8 g_009a6430[];
extern "C" u8 g_009a644c[];
extern "C" u8 g_009a6460[];
extern "C" u8 g_009a6478[];
extern "C" u8 g_009a6490[];
extern "C" u8 g_009a64a8[];
extern "C" u8 g_009a64c0[];
extern "C" u8 g_009a64d8[];
extern "C" u8 g_009a64f0[];
extern "C" u8 g_009a6510[];
extern "C" u8 g_009a6530[];
extern "C" u8 g_009a6548[];
extern "C" u8 g_009a6558[];
extern "C" u8 g_009a6568[];
extern "C" u8 g_009a6578[];
extern "C" u8 g_009a6588[];
extern "C" u8 g_009a6598[];
extern "C" u8 g_009a65b0[];
extern "C" u8 g_009a65c8[];
extern "C" u8 g_009a65e0[];
extern "C" u8 g_009a65f8[];
extern "C" u8 g_009a6610[];
extern "C" u8 g_009a6628[];
extern "C" u8 g_009a663c[];
extern "C" u8 g_009a664c[];
extern "C" u8 g_009a6660[];
extern "C" u8 g_009a6670[];
extern "C" u8 g_009a6684[];
extern "C" u8 g_009a66ac[];
extern "C" u8 g_009a66b4[];
extern "C" u8 g_009a66c4[];
extern "C" u8 g_009a66d0[];
extern "C" u8 g_009a66d8[];
extern "C" u8 g_009a66ec[];
extern "C" u8 g_009a6704[];
extern "C" u8 g_009a6718[];
extern "C" u8 g_009a672c[];
extern "C" u8 g_009a6740[];
extern "C" u8 g_009a6754[];
extern "C" u8 g_009a6768[];
extern "C" u8 g_009a677c[];
extern "C" u8 g_009a6790[];
extern "C" u8 g_009a67a4[];
extern "C" u8 g_009a67b4[];
extern "C" u8 g_009a67c4[];
extern "C" u8 g_009a67d4[];
extern "C" u8 g_009a67e4[];
extern "C" u8 g_009a67f4[];
extern "C" u8 g_009a6804[];
extern "C" u8 g_009a6814[];
extern "C" u8 g_009a6824[];
extern "C" u8 g_009a6834[];
extern "C" u8 g_009a6844[];
extern "C" u8 g_009a6854[];
extern "C" u8 g_009a6864[];
extern "C" u8 g_009a6874[];
extern "C" u8 g_009a6884[];
extern "C" u8 g_009a6894[];
extern "C" u8 g_009a68a4[];
extern "C" u8 g_009a68b0[];
extern "C" u8 g_009a68c4[];
extern "C" u8 g_009a68d4[];
extern "C" u8 g_009a68e4[];
extern "C" u8 g_009a68f4[];
extern "C" u8 g_009a6904[];
extern "C" u8 g_009a6910[];
extern "C" u8 g_009a6924[];
extern "C" u8 g_009a6938[];
extern "C" u8 g_009a6950[];
extern "C" u8 g_009a6958[];
extern "C" u8 g_009a6960[];
extern "C" u8 g_009a6968[];
extern "C" u8 g_009a6970[];
extern "C" u8 g_009a6978[];
extern "C" u8 g_009a6980[];
extern "C" u8 g_009a6988[];
extern "C" u8 g_009a6990[];
extern "C" u8 g_009a6998[];
extern "C" u8 g_009a69a0[];
extern "C" u8 g_009a69a8[];
extern "C" u8 g_009a69b0[];
extern "C" u8 g_009a69b8[];
extern "C" u8 g_009a69c0[];
extern "C" u8 g_009a69c8[];
extern "C" u8 g_009a69d0[];
extern "C" u8 g_009a69e4[];
extern "C" u8 g_009a69f8[];
extern "C" u8 g_009a6a08[];
extern "C" u8 g_009a6a18[];
extern "C" u8 g_009a6a28[];
extern "C" u8 g_009a6a38[];
extern "C" u8 g_009a6a40[];
extern "C" u8 g_009a6a5c[];
extern "C" u8 g_009a6a78[];
extern "C" u8 g_009a6a8c[];
extern "C" u8 g_009a6aa0[];
extern "C" u8 g_009a6ab8[];
extern "C" u8 g_009a6ad0[];
extern "C" u8 g_009a6ae8[];
extern "C" u8 g_009a6af8[];
extern "C" u8 g_009a6b0c[];
extern "C" u8 g_009a6b20[];
extern "C" u8 g_009a6b34[];
extern "C" u8 g_009a6b4c[];
extern "C" u8 g_009a6b64[];
extern "C" u8 g_009a6b7c[];
extern "C" u8 g_009a6b94[];
extern "C" u8 g_009a6bac[];
extern "C" u8 g_009a6bc4[];
extern "C" u8 g_009a6bd8[];
extern "C" u8 g_009a6bec[];
extern "C" u8 g_009a6c00[];
extern "C" u8 g_009a6c14[];
extern "C" u8 g_009a6c28[];
extern "C" u8 g_009a6c3c[];
extern "C" u8 g_009a6c50[];
extern "C" u8 g_009a6c64[];
extern "C" u8 g_009a6c78[];
extern "C" u8 g_009a6c8c[];
extern "C" u8 g_009a6c98[];
extern "C" u8 g_009a6ca4[];
extern "C" u8 g_009a6cb0[];
extern "C" u8 g_009a6cbc[];
extern "C" u8 g_009a6cc8[];
extern "C" u8 g_009a6cd4[];
extern "C" u8 g_009a6ce0[];
extern "C" u8 g_009a6cec[];
extern "C" u8 g_009a6cf8[];
extern "C" u8 g_009a6d04[];
extern "C" u8 g_009a6d10[];
extern "C" u8 g_009a6d18[];
extern "C" u8 g_009a6d20[];
extern "C" u8 g_009a6d28[];
extern "C" u8 g_009a6d30[];
extern "C" u8 g_009a6d38[];
extern "C" u8 g_009a6d40[];
extern "C" u8 g_009a6d48[];
extern "C" u8 g_009a6d50[];
extern "C" u8 g_009a6d58[];
extern "C" u8 g_009a6d78[];
extern "C" u8 g_009a6d94[];
extern "C" u8 g_009a6da8[];
extern "C" u8 g_009a6dc0[];
extern "C" u8 g_009a6dd8[];
extern "C" u8 g_009a6de4[];
extern "C" u8 g_009a6e04[];
extern "C" u8 g_009a6e20[];
extern "C" u8 g_009a6e34[];
extern "C" u8 g_009a6e50[];
extern "C" u8 g_009a6e6c[];
extern "C" u8 g_009a6e80[];
extern "C" u8 g_009a6e9c[];
extern "C" u8 g_009a6eb8[];
extern "C" u8 g_009a6ecc[];
extern "C" u8 g_009a6eec[];
extern "C" u8 g_009a6f08[];
extern "C" u8 g_009a6f1c[];
extern "C" u8 g_009a6f2c[];
extern "C" u8 g_009a6f44[];
extern "C" u8 g_009a6f58[];
extern "C" u8 g_009a6f64[];
extern "C" u8 g_009a6f7c[];
extern "C" u8 g_009a6f90[];
extern "C" u8 g_009a6f9c[];
extern "C" u8 g_009a6fc0[];
extern "C" u8 g_009a6fe4[];
extern "C" u8 g_009a6ffc[];
extern "C" u8 g_009a7020[];
extern "C" u8 g_009a7044[];
extern "C" u8 g_009a705c[];
extern "C" u8 g_009a7080[];
extern "C" u8 g_009a70a4[];
extern "C" u8 g_009a70bc[];
extern "C" u8 g_009a70d8[];
extern "C" u8 g_009a70f4[];
extern "C" u8 g_009a7104[];
extern "C" u8 g_009a7124[];
extern "C" u8 g_009a7140[];
extern "C" u8 g_009a7160[];
extern "C" u8 g_009a717c[];
extern "C" u8 g_009a7190[];
extern "C" u8 g_009a71ac[];
extern "C" u8 g_009a71c8[];
extern "C" u8 g_009a71e8[];
extern "C" u8 g_009a7200[];
extern "C" u8 g_009a7214[];
extern "C" u8 g_009a7238[];
extern "C" u8 g_009a725c[];
extern "C" u8 g_009a7284[];
extern "C" u8 g_009a72a4[];
extern "C" u8 g_009a72c0[];
extern "C" u8 g_009a72e4[];
extern "C" u8 g_009a7308[];
extern "C" u8 g_009a7330[];
extern "C" u8 g_009a7350[];
extern "C" u8 g_009a7368[];
extern "C" u8 g_009a737c[];
extern "C" u8 g_009a7390[];
extern "C" u8 g_009a73a8[];
extern "C" u8 g_009a73b8[];
extern "C" u8 g_009a73c0[];
extern "C" u8 g_009a73e0[];
extern "C" u8 g_009a7400[];
extern "C" u8 g_009a7424[];
extern "C" u8 g_009a7440[];
extern "C" u8 g_009a7454[];
extern "C" u8 g_009a7470[];
extern "C" u8 g_009a7488[];
extern "C" u8 g_009a74a4[];
extern "C" u8 g_009a74bc[];
extern "C" u8 g_009a74cc[];
extern "C" u8 g_009a74e0[];
extern "C" u8 g_009a74f4[];
extern "C" u8 g_009a750c[];
extern "C" u8 g_009a751c[];
extern "C" u8 g_009a7524[];
extern "C" u8 g_009a7534[];
extern "C" u8 g_009a7548[];
extern "C" u8 g_009a7558[];
extern "C" u8 g_009a756c[];
extern "C" u8 g_009a757c[];
extern "C" u8 g_009a7584[];
extern "C" u8 g_009a75a4[];
extern "C" u8 g_009a75c4[];
extern "C" u8 g_009a75e8[];
extern "C" u8 g_009a7604[];
extern "C" u8 g_009a7618[];
extern "C" u8 g_009a762c[];
extern "C" u8 g_009a7644[];
extern "C" u8 g_009a765c[];
extern "C" u8 g_009a7678[];
extern "C" u8 g_009a768c[];
extern "C" u8 g_009a7698[];
extern "C" u8 g_009a76b0[];
extern "C" u8 g_009a76cc[];
extern "C" u8 g_009a76e4[];
extern "C" u8 g_009a7700[];
extern "C" u8 g_009a7718[];
extern "C" u8 g_009a7728[];
extern "C" u8 g_009a7744[];
extern "C" u8 g_009a7760[];
extern "C" u8 g_009a7780[];
extern "C" u8 g_009a7798[];
extern "C" u8 g_009a77a8[];
extern "C" u8 g_009a77c0[];
extern "C" u8 g_009a77d8[];
extern "C" u8 g_009a77f4[];
extern "C" u8 g_009a7808[];
extern "C" u8 g_009a7814[];
extern "C" u8 g_009a782c[];
extern "C" u8 g_009a7844[];
extern "C" u8 g_009a7860[];
extern "C" u8 g_009a7874[];
extern "C" u8 g_009a7880[];
extern "C" u8 g_009a7898[];
extern "C" u8 g_009a78b0[];
extern "C" u8 g_009a78cc[];
extern "C" u8 g_009a78e0[];
extern "C" u8 g_009a78f0[];
extern "C" u8 g_009a790c[];
extern "C" u8 g_009a7924[];
extern "C" u8 g_009a7940[];
extern "C" u8 g_009a7958[];
extern "C" u8 g_009a7968[];
extern "C" u8 g_009a7980[];
extern "C" u8 g_009a7998[];
extern "C" u8 g_009a79b4[];
extern "C" u8 g_009a79c8[];
extern "C" u8 g_009a79d4[];
extern "C" u8 g_009a79ec[];
extern "C" u8 g_009a7a04[];
extern "C" u8 g_009a7a20[];
extern "C" u8 g_009a7a34[];
extern "C" u8 g_009a7a40[];
extern "C" u8 g_009a7a58[];
extern "C" u8 g_009a7a70[];
extern "C" u8 g_009a7a8c[];
extern "C" u8 g_009a7aa0[];
extern "C" u8 g_009a7ab0[];
extern "C" u8 g_009a7ac8[];
extern "C" u8 g_009a7ae0[];
extern "C" u8 g_009a7afc[];
extern "C" u8 g_009a7b10[];
extern "C" u8 g_009a7b1c[];
extern "C" u8 g_009a7b34[];
extern "C" u8 g_009a7b4c[];
extern "C" u8 g_009a7b64[];
extern "C" u8 g_009a7b80[];
extern "C" u8 g_009a7b94[];
extern "C" u8 g_009a7ba4[];
extern "C" u8 g_009a7bbc[];
extern "C" u8 g_009a7bd4[];
extern "C" u8 g_009a7bf0[];
extern "C" u8 g_009a7c04[];
extern "C" u8 g_009a7c10[];
extern "C" u8 g_009a7c18[];
extern "C" u8 g_009a7c24[];
extern "C" u8 g_009a7c30[];
extern "C" u8 g_009a7c3c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_004b4850(s32 a1, s32 a2, s16 a3, s8 a4)
{
    u8 whole_frame[512];


    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    u32 v20;
    u32 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;
    u32 v26;
    u32 v27;
    strcpy((s8 *)a1, (s8 *)g_00ad9c64);
    if (a2 < 30) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x110f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return a1;
    }
    if (a4 == 0) {
        if (a3 < 50) {
            v11 = a3;
            switch ((s32)v11) {
            case 0:
                break;
            case 1:
                goto L7_l;
            case 2:
                goto L8_l;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a7c24);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a7c18);
                return a1;
            case 5:
                goto L11_l;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a7c04);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a7bf0);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a7bd4);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a7bbc);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a7ba4);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a7b94);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a7b80);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a7b64);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a7b4c);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a7b34);
                return a1;
            case 25:
                fn_0066f4e0(a1, (u32)g_009a7b1c);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a7b10);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a7afc);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a7ae0);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a7ac8);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a7ab0);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a7aa0);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a7a8c);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a7a70);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a7a58);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a7a40);
                return a1;
            default:
                goto L547_l;
            }
        } else if (a3 < 100) {
            v7 = a3;
            v27 = v7 - 50;
            switch ((s32)v27) {
            case 0:
                fn_0066f4e0(a1, (u32)g_009a7a34);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_009a7a20);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_009a7a04);
                return a1;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a79ec);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a79d4);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a79c8);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a79b4);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a7998);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a7980);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a7968);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a7958);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a7940);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a7924);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a790c);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a78f0);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a78e0);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a78cc);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a78b0);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a7898);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a7880);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a7874);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a7860);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a7844);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a782c);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a7814);
                return a1;
            default:
                goto L812_l;
            }
        } else {
            if (a3 < 160) {
                v7 = a3;
                v26 = v7 - 100;
                switch ((s32)v26) {
                case 0:
                    fn_0066f4e0(a1, (u32)g_009a7808);
                    return a1;
                case 1:
                    fn_0066f4e0(a1, (u32)g_009a77f4);
                    return a1;
                case 2:
                    fn_0066f4e0(a1, (u32)g_009a77d8);
                    return a1;
                case 3:
                    fn_0066f4e0(a1, (u32)g_009a77c0);
                    return a1;
                case 4:
                    fn_0066f4e0(a1, (u32)g_009a77a8);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a7798);
                    return a1;
                case 11:
                    fn_0066f4e0(a1, (u32)g_009a7780);
                    return a1;
                case 12:
                    fn_0066f4e0(a1, (u32)g_009a7760);
                    return a1;
                case 13:
                    fn_0066f4e0(a1, (u32)g_009a7744);
                    return a1;
                case 14:
                    fn_0066f4e0(a1, (u32)g_009a7728);
                    return a1;
                case 20:
                    fn_0066f4e0(a1, (u32)g_009a7718);
                    return a1;
                case 21:
                    fn_0066f4e0(a1, (u32)g_009a7700);
                    return a1;
                case 22:
                    fn_0066f4e0(a1, (u32)g_009a76e4);
                    return a1;
                case 23:
                    fn_0066f4e0(a1, (u32)g_009a76cc);
                    return a1;
                case 24:
                    fn_0066f4e0(a1, (u32)g_009a76b0);
                    return a1;
                case 25:
                    fn_0066f4e0(a1, (u32)g_009a7698);
                    return a1;
                case 30:
                    fn_0066f4e0(a1, (u32)g_009a768c);
                    return a1;
                case 31:
                    fn_0066f4e0(a1, (u32)g_009a7678);
                    return a1;
                case 32:
                    fn_0066f4e0(a1, (u32)g_009a765c);
                    return a1;
                case 33:
                    fn_0066f4e0(a1, (u32)g_009a7644);
                    return a1;
                case 34:
                    fn_0066f4e0(a1, (u32)g_009a762c);
                    return a1;
                case 35:
                    fn_0066f4e0(a1, (u32)g_009a7618);
                    return a1;
                case 40:
                    break;
                case 41:
                    goto L87_l;
                case 42:
                    goto L88_l;
                case 43:
                    goto L89_l;
                case 44:
                    goto L90_l;
                case 50:
                    fn_0066f4e0(a1, (u32)g_009a757c);
                    return a1;
                case 51:
                    fn_0066f4e0(a1, (u32)g_009a756c);
                    return a1;
                case 52:
                    fn_0066f4e0(a1, (u32)g_009a7558);
                    return a1;
                case 53:
                    fn_0066f4e0(a1, (u32)g_009a7548);
                    return a1;
                case 54:
                    fn_0066f4e0(a1, (u32)g_009a7534);
                    return a1;
                case 55:
                    fn_0066f4e0(a1, (u32)g_009a7524);
                    return a1;
                default:
                    goto L812_l;
                }
            } else if (a3 < 1000) {
                v7 = a3;
                v25 = v7 - 160;
                switch ((s32)v25) {
                case 150:
                    break;
                case 151:
                    goto L87_l;
                case 152:
                    goto L88_l;
                case 153:
                    goto L89_l;
                case 154:
                    goto L90_l;
                case 0:
                    fn_0066f4e0(a1, (u32)g_009a751c);
                    return a1;
                case 1:
                    fn_0066f4e0(a1, (u32)g_009a750c);
                    return a1;
                case 2:
                    fn_0066f4e0(a1, (u32)g_009a74f4);
                    return a1;
                case 3:
                    fn_0066f4e0(a1, (u32)g_009a74e0);
                    return a1;
                case 4:
                    fn_0066f4e0(a1, (u32)g_009a74cc);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a74bc);
                    return a1;
                case 11:
                    fn_0066f4e0(a1, (u32)g_009a74a4);
                    return a1;
                case 12:
                    fn_0066f4e0(a1, (u32)g_009a7488);
                    return a1;
                case 13:
                    fn_0066f4e0(a1, (u32)g_009a7470);
                    return a1;
                case 14:
                    fn_0066f4e0(a1, (u32)g_009a7454);
                    return a1;
                case 20:
                    fn_0066f4e0(a1, (u32)g_009a7440);
                    return a1;
                case 21:
                    fn_0066f4e0(a1, (u32)g_009a7424);
                    return a1;
                case 22:
                    fn_0066f4e0(a1, (u32)g_009a7400);
                    return a1;
                case 23:
                    fn_0066f4e0(a1, (u32)g_009a73e0);
                    return a1;
                case 24:
                    fn_0066f4e0(a1, (u32)g_009a73c0);
                    return a1;
                case 30:
                    fn_0066f4e0(a1, (u32)g_009a73b8);
                    return a1;
                case 31:
                    fn_0066f4e0(a1, (u32)g_009a73a8);
                    return a1;
                case 32:
                    fn_0066f4e0(a1, (u32)g_009a7390);
                    return a1;
                case 33:
                    fn_0066f4e0(a1, (u32)g_009a737c);
                    return a1;
                case 34:
                    fn_0066f4e0(a1, (u32)g_009a7368);
                    return a1;
                case 40:
                    fn_0066f4e0(a1, (u32)g_009a7350);
                    return a1;
                case 41:
                    fn_0066f4e0(a1, (u32)g_009a7330);
                    return a1;
                case 42:
                    fn_0066f4e0(a1, (u32)g_009a7308);
                    return a1;
                case 43:
                    fn_0066f4e0(a1, (u32)g_009a72e4);
                    return a1;
                case 44:
                    fn_0066f4e0(a1, (u32)g_009a72c0);
                    return a1;
                case 50:
                    fn_0066f4e0(a1, (u32)g_009a72a4);
                    return a1;
                case 51:
                    fn_0066f4e0(a1, (u32)g_009a7284);
                    return a1;
                case 52:
                    fn_0066f4e0(a1, (u32)g_009a725c);
                    return a1;
                case 53:
                    fn_0066f4e0(a1, (u32)g_009a7238);
                    return a1;
                case 54:
                    fn_0066f4e0(a1, (u32)g_009a7214);
                    return a1;
                case 60:
                    fn_0066f4e0(a1, (u32)g_009a7200);
                    return a1;
                case 61:
                    fn_0066f4e0(a1, (u32)g_009a71e8);
                    return a1;
                case 62:
                    fn_0066f4e0(a1, (u32)g_009a71c8);
                    return a1;
                case 63:
                    fn_0066f4e0(a1, (u32)g_009a71ac);
                    return a1;
                case 64:
                    fn_0066f4e0(a1, (u32)g_009a7190);
                    return a1;
                case 70:
                    fn_0066f4e0(a1, (u32)g_009a717c);
                    return a1;
                case 71:
                    fn_0066f4e0(a1, (u32)g_009a7160);
                    return a1;
                case 72:
                    fn_0066f4e0(a1, (u32)g_009a7140);
                    return a1;
                case 73:
                    fn_0066f4e0(a1, (u32)g_009a7124);
                    return a1;
                case 74:
                    fn_0066f4e0(a1, (u32)g_009a7104);
                    return a1;
                case 80:
                    goto L140_l;
                case 83:
                    goto L141_l;
                case 84:
                    goto L142_l;
                case 90:
                    goto L143_l;
                case 93:
                    fn_0066f4e0(a1, (u32)g_009a7080);
                    return a1;
                case 94:
                    fn_0066f4e0(a1, (u32)g_009a705c);
                    return a1;
                case 100:
                    goto L146_l;
                case 103:
                    fn_0066f4e0(a1, (u32)g_009a7020);
                    return a1;
                case 104:
                    fn_0066f4e0(a1, (u32)g_009a6ffc);
                    return a1;
                case 110:
                    goto L149_l;
                case 113:
                    fn_0066f4e0(a1, (u32)g_009a6fc0);
                    return a1;
                case 114:
                    fn_0066f4e0(a1, (u32)g_009a6f9c);
                    return a1;
                case 120:
                    goto L152_l;
                case 123:
                    fn_0066f4e0(a1, (u32)g_009a6f7c);
                    return a1;
                case 124:
                    fn_0066f4e0(a1, (u32)g_009a6f64);
                    return a1;
                case 130:
                    goto L155_l;
                case 133:
                    fn_0066f4e0(a1, (u32)g_009a6f44);
                    return a1;
                case 134:
                    fn_0066f4e0(a1, (u32)g_009a6f2c);
                    return a1;
                case 140:
                    goto L158_l;
                case 160:
                    fn_0066f4e0(a1, (u32)g_009a6f08);
                    return a1;
                case 163:
                    fn_0066f4e0(a1, (u32)g_009a6eec);
                    return a1;
                case 164:
                    fn_0066f4e0(a1, (u32)g_009a6ecc);
                    return a1;
                case 170:
                    fn_0066f4e0(a1, (u32)g_009a6eb8);
                    return a1;
                case 173:
                    fn_0066f4e0(a1, (u32)g_009a6e9c);
                    return a1;
                case 174:
                    fn_0066f4e0(a1, (u32)g_009a6e80);
                    return a1;
                case 180:
                    fn_0066f4e0(a1, (u32)g_009a6e6c);
                    return a1;
                case 183:
                    fn_0066f4e0(a1, (u32)g_009a6e50);
                    return a1;
                case 184:
                    fn_0066f4e0(a1, (u32)g_009a6e34);
                    return a1;
                case 190:
                    fn_0066f4e0(a1, (u32)g_009a6e20);
                    return a1;
                case 193:
                    fn_0066f4e0(a1, (u32)g_009a6e04);
                    return a1;
                case 194:
                    fn_0066f4e0(a1, (u32)g_009a6de4);
                    return a1;
                case 200:
                    fn_0066f4e0(a1, (u32)g_009a6dd8);
                    return a1;
                case 203:
                    fn_0066f4e0(a1, (u32)g_009a6dc0);
                    return a1;
                case 204:
                    fn_0066f4e0(a1, (u32)g_009a6da8);
                    return a1;
                case 210:
                    fn_0066f4e0(a1, (u32)g_009a6d94);
                    return a1;
                case 213:
                    fn_0066f4e0(a1, (u32)g_009a6d78);
                    return a1;
                case 214:
                    fn_0066f4e0(a1, (u32)g_009a6d58);
                    return a1;
                default:
                    goto L812_l;
                }
            } else if (a3 < 1020) {
                v1 = a3;
                v24 = v1 - 1000;
                switch ((s32)v24) {
                case 0:
                    goto L180_l;
                case 1:
                    goto L181_l;
                case 2:
                    goto L182_l;
                case 3:
                    goto L183_l;
                case 4:
                    goto L184_l;
                case 5:
                    goto L185_l;
                case 6:
                    goto L186_l;
                case 7:
                    goto L187_l;
                case 8:
                    goto L188_l;
                case 9:
                    goto L189_l;
                case 10:
                    goto L190_l;
                case 11:
                    goto L191_l;
                case 12:
                    goto L192_l;
                case 13:
                    goto L193_l;
                case 14:
                    goto L194_l;
                case 15:
                    goto L195_l;
                case 16:
                    goto L196_l;
                case 17:
                    goto L197_l;
                case 18:
                    goto L198_l;
                case 19:
                    goto L199_l;
                default:
                    goto L971_l;
                }
            } else if (a3 < 1036) {
                v1 = a3;
                v23 = v1 - 1020;
                switch ((s32)v23) {
                case 0:
                    goto L203_l;
                case 1:
                    goto L204_l;
                case 2:
                    goto L205_l;
                case 3:
                    goto L206_l;
                case 4:
                    goto L207_l;
                case 5:
                    goto L208_l;
                case 6:
                    goto L209_l;
                case 7:
                    goto L210_l;
                case 8:
                    goto L211_l;
                case 9:
                    goto L212_l;
                case 10:
                    goto L213_l;
                case 11:
                    goto L214_l;
                case 12:
                    goto L215_l;
                case 13:
                    goto L216_l;
                case 14:
                    goto L217_l;
                case 15:
                    goto L218_l;
                default:
                    goto L971_l;
                }
            } else if (a3 < 1048) {
                v1 = a3;
                v22 = v1 - 1036;
                switch ((s32)v22) {
                case 0:
                    goto L222_l;
                case 1:
                    goto L223_l;
                case 2:
                    goto L224_l;
                case 3:
                    goto L225_l;
                case 4:
                    goto L226_l;
                case 5:
                    goto L227_l;
                case 6:
                    goto L228_l;
                case 7:
                    goto L229_l;
                case 8:
                    goto L230_l;
                case 9:
                    fn_0066f4e0(a1, (u32)g_009a6a5c);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a6a40);
                    return a1;
                case 11:
                    goto L233_l;
                default:
                    goto L971_l;
                }
            } else {
                v1 = a3;
                if (a3 < 1055) {
                    v21 = v1 - 1048;
                    switch ((s32)v21) {
                    case 0:
                        goto L237_l;
                    case 1:
                        goto L238_l;
                    case 2:
                        goto L239_l;
                    case 3:
                        goto L240_l;
                    case 4:
                        fn_0066f4e0(a1, (u32)g_0099b800);
                        return a1;
                    case 5:
                        goto L242_l;
                    case 6:
                        goto L243_l;
                    default:
                        goto L971_l;
                    }
                } else {
                    v20 = v1 - 1055;
                    switch ((s32)v20) {
                    case 68:
                        goto L180_l;
                    case 69:
                        goto L181_l;
                    case 70:
                        goto L182_l;
                    case 71:
                        goto L183_l;
                    case 72:
                        goto L184_l;
                    case 73:
                        goto L185_l;
                    case 74:
                        goto L186_l;
                    case 75:
                        goto L187_l;
                    case 0:
                        goto L246_l;
                    case 1:
                        goto L247_l;
                    case 2:
                        goto L248_l;
                    case 3:
                        goto L249_l;
                    case 4:
                        goto L250_l;
                    case 5:
                        goto L251_l;
                    case 6:
                        goto L252_l;
                    case 7:
                        goto L253_l;
                    case 8:
                        goto L254_l;
                    case 9:
                        goto L255_l;
                    case 10:
                        goto L256_l;
                    case 11:
                        goto L257_l;
                    case 12:
                        goto L258_l;
                    case 13:
                        goto L259_l;
                    case 14:
                        goto L260_l;
                    case 15:
                        goto L261_l;
                    case 16:
                        goto L262_l;
                    case 17:
                        goto L263_l;
                    case 18:
                        goto L264_l;
                    case 19:
                        goto L265_l;
                    case 20:
                        goto L266_l;
                    case 21:
                        goto L267_l;
                    case 22:
                        goto L268_l;
                    case 23:
                        goto L269_l;
                    case 24:
                        goto L270_l;
                    case 25:
                        goto L271_l;
                    case 26:
                        goto L272_l;
                    case 27:
                        goto L273_l;
                    case 28:
                        goto L274_l;
                    case 29:
                        goto L275_l;
                    case 30:
                        goto L276_l;
                    case 31:
                        goto L277_l;
                    case 32:
                        goto L278_l;
                    case 33:
                        goto L279_l;
                    case 34:
                        goto L280_l;
                    case 35:
                        goto L281_l;
                    case 36:
                        goto L282_l;
                    case 37:
                        goto L283_l;
                    case 38:
                        goto L284_l;
                    case 39:
                        goto L285_l;
                    case 40:
                        goto L286_l;
                    case 41:
                        goto L287_l;
                    case 42:
                        goto L288_l;
                    case 43:
                        goto L289_l;
                    case 44:
                        goto L290_l;
                    case 45:
                        goto L291_l;
                    case 46:
                        goto L292_l;
                    case 47:
                        goto L293_l;
                    case 48:
                        goto L294_l;
                    case 49:
                        goto L295_l;
                    case 50:
                        goto L296_l;
                    case 51:
                        goto L297_l;
                    case 52:
                    case 77:
                        goto L298_l;
                    case 53:
                        goto L299_l;
                    case 54:
                        goto L300_l;
                    case 55:
                        goto L301_l;
                    case 56:
                        goto L302_l;
                    case 57:
                        goto L303_l;
                    case 58:
                        goto L304_l;
                    case 59:
                        goto L305_l;
                    case 60:
                        goto L306_l;
                    case 61:
                        goto L307_l;
                    case 62:
                        goto L308_l;
                    case 63:
                        goto L309_l;
                    case 64:
                        goto L310_l;
                    case 65:
                        goto L311_l;
                    case 66:
                        goto L312_l;
                    case 67:
                        goto L313_l;
                    case 78:
                        goto L314_l;
                    case 79:
                        goto L315_l;
                    case 80:
                        goto L316_l;
                    case 81:
                        goto L317_l;
                    case 82:
                        goto L318_l;
                    case 83:
                        goto L319_l;
                    case 84:
                        goto L320_l;
                    case 85:
                        goto L321_l;
                    case 86:
                        goto L322_l;
                    case 87:
                        goto L323_l;
                    case 88:
                        goto L324_l;
                    case 89:
                        goto L325_l;
                    case 90:
                        goto L326_l;
                    case 91:
                        goto L327_l;
                    case 92:
                        goto L328_l;
                    case 93:
                        goto L329_l;
                    case 94:
                        goto L330_l;
                    case 95:
                        goto L331_l;
                    case 96:
                        fn_0066f4e0(a1, (u32)g_009a63ec);
                        return a1;
                    case 99:
                        fn_0066f4e0(a1, (u32)g_009a63d8);
                        return a1;
                    case 100:
                        fn_0066f4e0(a1, (u32)g_009a63c4);
                        return a1;
                    case 76:
                        goto L513_l;
                    case 97:
                        goto L967_l;
                    case 98:
                        goto L968_l;
                    default:
                        goto L971_l;
                    }
                }
            }
            fn_0066f4e0(a1, (u32)g_009a7604);
            return a1;
        L87_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a75e8);
            return a1;
        L88_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a75c4);
            return a1;
        L89_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a75a4);
            return a1;
        L90_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a7584);
            return a1;
        }
    } else if (a4 == 3) {
        if (a3 < 50) {
            v11 = a3;
            switch ((s32)v11) {
            case 0:
                break;
            case 1:
                goto L7_l;
            case 2:
                goto L8_l;
            case 5:
                goto L11_l;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a63b8);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a63ac);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a6384, (u32)g_00ad9c64);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a6370);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a6354);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a633c);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a6324);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a62fc, (u32)g_00ad9c64);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a62e4);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a62c8);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a62b0);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a6294);
                return a1;
            case 25:
                fn_0066f4e0(a1, (u32)g_009a627c);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a6254, (u32)g_00ad9c64);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a6240);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a6224);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a620c);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a61f4);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a61cc, (u32)g_00ad9c64);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a61b4);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a6198);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a6180);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a6164);
                return a1;
            default:
                goto L547_l;
            }
        } else if (a3 < 100) {
            v7 = a3;
            v19 = v7 - 50;
            switch ((s32)v19) {
            case 0:
                fn_0066f4e0(a1, (u32)g_009a613c, (u32)g_00ad9c64);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_009a6128);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_009a610c);
                return a1;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a60f4);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a60dc);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a60b4, (u32)g_00ad9c64);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a60a0);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a6084);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a606c);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a6054);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a6028, (u32)g_00ad9c64);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a6010);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a5ff0);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a5fd4);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a5fb8);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a5f90, (u32)g_00ad9c64);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a5f78);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a5f5c);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a5f44);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a5f28);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a5f00, (u32)g_00ad9c64);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a5eec);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a5ed0);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a5eb8);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a5ea0);
                return a1;
            default:
                goto L812_l;
            }
        } else {
            if (a3 < 160) {
                v7 = a3;
                v18 = v7 - 100;
                switch ((s32)v18) {
                case 0:
                    fn_0066f4e0(a1, (u32)g_009a5e78, (u32)g_00ad9c64);
                    return a1;
                case 1:
                    fn_0066f4e0(a1, (u32)g_009a5e64);
                    return a1;
                case 2:
                    fn_0066f4e0(a1, (u32)g_009a5e48);
                    return a1;
                case 3:
                    fn_0066f4e0(a1, (u32)g_009a5e30);
                    return a1;
                case 4:
                    fn_0066f4e0(a1, (u32)g_009a5e18);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a5dec, (u32)g_00ad9c64);
                    return a1;
                case 11:
                    fn_0066f4e0(a1, (u32)g_009a5dd4);
                    return a1;
                case 12:
                    fn_0066f4e0(a1, (u32)g_009a5db4);
                    return a1;
                case 13:
                    fn_0066f4e0(a1, (u32)g_009a5d98);
                    return a1;
                case 14:
                    fn_0066f4e0(a1, (u32)g_009a5d7c);
                    return a1;
                case 20:
                    fn_0066f4e0(a1, (u32)g_009a5d6c);
                    return a1;
                case 21:
                    fn_0066f4e0(a1, (u32)g_009a5d54);
                    return a1;
                case 22:
                    fn_0066f4e0(a1, (u32)g_009a5d34);
                    return a1;
                case 23:
                    fn_0066f4e0(a1, (u32)g_009a5d18);
                    return a1;
                case 24:
                    fn_0066f4e0(a1, (u32)g_009a5cfc);
                    return a1;
                case 25:
                    fn_0066f4e0(a1, (u32)g_009a5ce4);
                    return a1;
                case 30:
                    fn_0066f4e0(a1, (u32)g_009a5cd8);
                    return a1;
                case 31:
                    fn_0066f4e0(a1, (u32)g_009a5cc4);
                    return a1;
                case 32:
                    fn_0066f4e0(a1, (u32)g_009a5ca8);
                    return a1;
                case 33:
                    fn_0066f4e0(a1, (u32)g_009a5c90);
                    return a1;
                case 34:
                    fn_0066f4e0(a1, (u32)g_009a5c78);
                    return a1;
                case 35:
                    fn_0066f4e0(a1, (u32)g_009a5c64);
                    return a1;
                case 40:
                    break;
                case 41:
                    goto L416_l;
                case 42:
                    goto L417_l;
                case 43:
                    goto L418_l;
                case 44:
                    goto L419_l;
                case 50:
                    fn_0066f4e0(a1, (u32)g_009a5bc4);
                    return a1;
                case 51:
                    fn_0066f4e0(a1, (u32)g_009a5bb4);
                    return a1;
                case 52:
                    fn_0066f4e0(a1, (u32)g_009a5b9c);
                    return a1;
                case 53:
                    fn_0066f4e0(a1, (u32)g_009a5b88);
                    return a1;
                case 54:
                    fn_0066f4e0(a1, (u32)g_009a5b74);
                    return a1;
                case 55:
                    fn_0066f4e0(a1, (u32)g_009a5b64);
                    return a1;
                default:
                    goto L812_l;
                }
            } else if (a3 < 1000) {
                v7 = a3;
                v17 = v7 - 160;
                switch ((s32)v17) {
                case 80:
                    goto L140_l;
                case 83:
                    goto L141_l;
                case 84:
                    goto L142_l;
                case 90:
                    goto L143_l;
                case 100:
                    goto L146_l;
                case 110:
                    goto L149_l;
                case 120:
                    goto L152_l;
                case 130:
                    goto L155_l;
                case 140:
                    goto L158_l;
                case 150:
                    break;
                case 151:
                    goto L416_l;
                case 152:
                    goto L417_l;
                case 153:
                    goto L418_l;
                case 154:
                    goto L419_l;
                case 0:
                    fn_0066f4e0(a1, (u32)g_009a5b58);
                    return a1;
                case 1:
                    fn_0066f4e0(a1, (u32)g_009a5b48);
                    return a1;
                case 2:
                    fn_0066f4e0(a1, (u32)g_009a5b30);
                    return a1;
                case 3:
                    fn_0066f4e0(a1, (u32)g_009a5b1c);
                    return a1;
                case 4:
                    fn_0066f4e0(a1, (u32)g_009a5b08);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a5af8);
                    return a1;
                case 11:
                    fn_0066f4e0(a1, (u32)g_009a5ae0);
                    return a1;
                case 12:
                    fn_0066f4e0(a1, (u32)g_009a5ac0);
                    return a1;
                case 13:
                    fn_0066f4e0(a1, (u32)g_009a5aa4);
                    return a1;
                case 14:
                    fn_0066f4e0(a1, (u32)g_009a5a88);
                    return a1;
                case 20:
                    fn_0066f4e0(a1, (u32)g_009a5a74);
                    return a1;
                case 21:
                    fn_0066f4e0(a1, (u32)g_009a5a58);
                    return a1;
                case 22:
                    fn_0066f4e0(a1, (u32)g_009a5a34);
                    return a1;
                case 23:
                    fn_0066f4e0(a1, (u32)g_009a5a14);
                    return a1;
                case 24:
                    fn_0066f4e0(a1, (u32)g_009a59f4);
                    return a1;
                case 30:
                    fn_0066f4e0(a1, (u32)g_009a59e8);
                    return a1;
                case 31:
                    fn_0066f4e0(a1, (u32)g_009a59d8);
                    return a1;
                case 32:
                    fn_0066f4e0(a1, (u32)g_009a59c0);
                    return a1;
                case 33:
                    fn_0066f4e0(a1, (u32)g_009a59ac);
                    return a1;
                case 34:
                    fn_0066f4e0(a1, (u32)g_009a5998);
                    return a1;
                case 40:
                    fn_0066f4e0(a1, (u32)g_009a5964, (u32)g_00ad9c64);
                    return a1;
                case 41:
                    fn_0066f4e0(a1, (u32)g_009a5944);
                    return a1;
                case 42:
                    fn_0066f4e0(a1, (u32)g_009a591c);
                    return a1;
                case 43:
                    fn_0066f4e0(a1, (u32)g_009a58f8);
                    return a1;
                case 44:
                    fn_0066f4e0(a1, (u32)g_009a58d4);
                    return a1;
                case 50:
                    fn_0066f4e0(a1, (u32)g_009a58a0, (u32)g_00ad9c64);
                    return a1;
                case 51:
                    fn_0066f4e0(a1, (u32)g_009a587c);
                    return a1;
                case 52:
                    fn_0066f4e0(a1, (u32)g_009a5854);
                    return a1;
                case 53:
                    fn_0066f4e0(a1, (u32)g_009a5830);
                    return a1;
                case 54:
                    fn_0066f4e0(a1, (u32)g_009a5808);
                    return a1;
                case 60:
                    fn_0066f4e0(a1, (u32)g_009a57dc, (u32)g_00ad9c64);
                    return a1;
                case 61:
                    fn_0066f4e0(a1, (u32)g_009a57c0);
                    return a1;
                case 62:
                    fn_0066f4e0(a1, (u32)g_009a57a0);
                    return a1;
                case 63:
                    fn_0066f4e0(a1, (u32)g_009a5784);
                    return a1;
                case 64:
                    fn_0066f4e0(a1, (u32)g_009a5764);
                    return a1;
                case 70:
                    fn_0066f4e0(a1, (u32)g_009a5734, (u32)g_00ad9c64);
                    return a1;
                case 71:
                    fn_0066f4e0(a1, (u32)g_009a5718);
                    return a1;
                case 72:
                    fn_0066f4e0(a1, (u32)g_009a56f4);
                    return a1;
                case 73:
                    fn_0066f4e0(a1, (u32)g_009a56d4);
                    return a1;
                case 74:
                    fn_0066f4e0(a1, (u32)g_009a56b4);
                    return a1;
                case 93:
                    fn_0066f4e0(a1, (u32)g_009a5690);
                    return a1;
                case 94:
                    fn_0066f4e0(a1, (u32)g_009a566c);
                    return a1;
                case 103:
                    fn_0066f4e0(a1, (u32)g_009a5648);
                    return a1;
                case 104:
                    fn_0066f4e0(a1, (u32)g_009a5624);
                    return a1;
                case 113:
                    fn_0066f4e0(a1, (u32)g_009a5600);
                    return a1;
                case 114:
                    fn_0066f4e0(a1, (u32)g_009a55dc);
                    return a1;
                case 123:
                    fn_0066f4e0(a1, (u32)g_009a55c4);
                    return a1;
                case 124:
                    fn_0066f4e0(a1, (u32)g_009a55ac);
                    return a1;
                case 133:
                    fn_0066f4e0(a1, (u32)g_009a5594);
                    return a1;
                case 134:
                    fn_0066f4e0(a1, (u32)g_009a557c);
                    return a1;
                case 160:
                    fn_0066f4e0(a1, (u32)g_009a5568);
                    return a1;
                case 163:
                    fn_0066f4e0(a1, (u32)g_009a5548);
                    return a1;
                case 164:
                    fn_0066f4e0(a1, (u32)g_009a5528);
                    return a1;
                case 170:
                    fn_0066f4e0(a1, (u32)g_009a5514);
                    return a1;
                case 173:
                    fn_0066f4e0(a1, (u32)g_009a54f8);
                    return a1;
                case 174:
                    fn_0066f4e0(a1, (u32)g_009a54d8);
                    return a1;
                case 180:
                    fn_0066f4e0(a1, (u32)g_009a54c4);
                    return a1;
                case 183:
                    fn_0066f4e0(a1, (u32)g_009a54a8);
                    return a1;
                case 184:
                    fn_0066f4e0(a1, (u32)g_009a5488);
                    return a1;
                case 190:
                    fn_0066f4e0(a1, (u32)g_009a5474);
                    return a1;
                case 193:
                    fn_0066f4e0(a1, (u32)g_009a5454);
                    return a1;
                case 194:
                    fn_0066f4e0(a1, (u32)g_009a5434);
                    return a1;
                case 200:
                    fn_0066f4e0(a1, (u32)g_009a5424);
                    return a1;
                case 203:
                    fn_0066f4e0(a1, (u32)g_009a540c);
                    return a1;
                case 204:
                    fn_0066f4e0(a1, (u32)g_009a53f4);
                    return a1;
                case 210:
                    fn_0066f4e0(a1, (u32)g_009a53e0);
                    return a1;
                case 213:
                    fn_0066f4e0(a1, (u32)g_009a53c0);
                    return a1;
                case 214:
                    fn_0066f4e0(a1, (u32)g_009a53a0);
                    return a1;
                default:
                    goto L812_l;
                }
            } else if (a3 < 1020) {
                v1 = a3;
                v16 = v1 - 1000;
                switch ((s32)v16) {
                case 0:
                    goto L180_l;
                case 1:
                    goto L181_l;
                case 2:
                    goto L182_l;
                case 3:
                    goto L183_l;
                case 4:
                    goto L184_l;
                case 5:
                    goto L185_l;
                case 6:
                    goto L186_l;
                case 7:
                    goto L187_l;
                case 8:
                    goto L188_l;
                case 9:
                    goto L189_l;
                case 10:
                    goto L190_l;
                case 11:
                    goto L191_l;
                case 12:
                    goto L192_l;
                case 13:
                    goto L193_l;
                case 14:
                    goto L194_l;
                case 15:
                    goto L195_l;
                case 16:
                    goto L196_l;
                case 17:
                    goto L197_l;
                case 18:
                    goto L198_l;
                case 19:
                    goto L199_l;
                default:
                    goto L971_l;
                }
            } else if (a3 < 1036) {
                v1 = a3;
                v15 = v1 - 1020;
                switch ((s32)v15) {
                case 0:
                    goto L203_l;
                case 1:
                    goto L204_l;
                case 2:
                    goto L205_l;
                case 3:
                    goto L206_l;
                case 4:
                    goto L207_l;
                case 5:
                    goto L208_l;
                case 6:
                    goto L209_l;
                case 7:
                    goto L210_l;
                case 8:
                    goto L211_l;
                case 9:
                    goto L212_l;
                case 10:
                    goto L213_l;
                case 11:
                    goto L214_l;
                case 12:
                    goto L215_l;
                case 13:
                    goto L216_l;
                case 14:
                    goto L217_l;
                case 15:
                    goto L218_l;
                default:
                    goto L971_l;
                }
            } else if (a3 < 1048) {
                v1 = a3;
                v14 = v1 - 1036;
                switch ((s32)v14) {
                case 0:
                    goto L222_l;
                case 1:
                    goto L223_l;
                case 2:
                    goto L224_l;
                case 3:
                    goto L225_l;
                case 4:
                    goto L226_l;
                case 5:
                    goto L227_l;
                case 6:
                    goto L228_l;
                case 7:
                    goto L229_l;
                case 8:
                    goto L230_l;
                case 11:
                    goto L233_l;
                case 9:
                    fn_0066f4e0(a1, (u32)g_009a5384);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a5368);
                    return a1;
                default:
                    goto L971_l;
                }
            } else {
                v1 = a3;
                if (a3 < 1055) {
                    v13 = v1 - 1048;
                    switch ((s32)v13) {
                    case 0:
                        goto L237_l;
                    case 1:
                        goto L238_l;
                    case 2:
                        goto L239_l;
                    case 3:
                        goto L240_l;
                    case 5:
                        goto L242_l;
                    case 6:
                        goto L243_l;
                    default:
                        goto L971_l;
                    }
                } else {
                    v12 = v1 - 1055;
                    switch ((s32)v12) {
                    case 68:
                        goto L180_l;
                    case 69:
                        goto L181_l;
                    case 70:
                        goto L182_l;
                    case 71:
                        goto L183_l;
                    case 72:
                        goto L184_l;
                    case 73:
                        goto L185_l;
                    case 74:
                        goto L186_l;
                    case 75:
                        goto L187_l;
                    case 0:
                        goto L246_l;
                    case 1:
                        goto L247_l;
                    case 2:
                        goto L248_l;
                    case 3:
                        goto L249_l;
                    case 4:
                        goto L250_l;
                    case 5:
                        goto L251_l;
                    case 6:
                        goto L252_l;
                    case 7:
                        goto L253_l;
                    case 8:
                        goto L254_l;
                    case 9:
                        goto L255_l;
                    case 10:
                        goto L256_l;
                    case 11:
                        goto L257_l;
                    case 12:
                        goto L258_l;
                    case 13:
                        goto L259_l;
                    case 14:
                        goto L260_l;
                    case 15:
                        goto L261_l;
                    case 16:
                        goto L262_l;
                    case 17:
                        goto L263_l;
                    case 18:
                        goto L264_l;
                    case 19:
                        goto L265_l;
                    case 20:
                        goto L266_l;
                    case 21:
                        goto L267_l;
                    case 22:
                        goto L268_l;
                    case 23:
                        goto L269_l;
                    case 24:
                        goto L270_l;
                    case 25:
                        goto L271_l;
                    case 26:
                        goto L272_l;
                    case 27:
                        goto L273_l;
                    case 28:
                        goto L274_l;
                    case 29:
                        goto L275_l;
                    case 30:
                        goto L276_l;
                    case 31:
                        goto L277_l;
                    case 32:
                        goto L278_l;
                    case 33:
                        goto L279_l;
                    case 34:
                        goto L280_l;
                    case 35:
                        goto L281_l;
                    case 36:
                        goto L282_l;
                    case 37:
                        goto L283_l;
                    case 38:
                        goto L284_l;
                    case 39:
                        goto L285_l;
                    case 40:
                        goto L286_l;
                    case 41:
                        goto L287_l;
                    case 42:
                        goto L288_l;
                    case 43:
                        goto L289_l;
                    case 44:
                        goto L290_l;
                    case 45:
                        goto L291_l;
                    case 46:
                        goto L292_l;
                    case 47:
                        goto L293_l;
                    case 48:
                        goto L294_l;
                    case 49:
                        goto L295_l;
                    case 50:
                        goto L296_l;
                    case 51:
                        goto L297_l;
                    case 52:
                    case 77:
                        goto L298_l;
                    case 53:
                        goto L299_l;
                    case 54:
                        goto L300_l;
                    case 55:
                        goto L301_l;
                    case 56:
                        goto L302_l;
                    case 57:
                        goto L303_l;
                    case 58:
                        goto L304_l;
                    case 59:
                        goto L305_l;
                    case 60:
                        goto L306_l;
                    case 61:
                        goto L307_l;
                    case 62:
                        goto L308_l;
                    case 63:
                        goto L309_l;
                    case 64:
                        goto L310_l;
                    case 65:
                        goto L311_l;
                    case 66:
                        goto L312_l;
                    case 67:
                        goto L313_l;
                    case 78:
                        goto L314_l;
                    case 79:
                        goto L315_l;
                    case 80:
                        goto L316_l;
                    case 81:
                        goto L317_l;
                    case 82:
                        goto L318_l;
                    case 83:
                        goto L319_l;
                    case 84:
                        goto L320_l;
                    case 85:
                        goto L321_l;
                    case 86:
                        goto L322_l;
                    case 87:
                        goto L323_l;
                    case 88:
                        goto L324_l;
                    case 89:
                        goto L325_l;
                    case 90:
                        goto L326_l;
                    case 91:
                        goto L327_l;
                    case 92:
                        goto L328_l;
                    case 93:
                        goto L329_l;
                    case 94:
                        goto L330_l;
                    case 95:
                        goto L331_l;
                    case 76:
                        goto L513_l;
                    case 96:
                        fn_0066f4e0(a1, (u32)g_009a63ec);
                        return a1;
                    case 99:
                        fn_0066f4e0(a1, (u32)g_009a5344);
                        return a1;
                    case 100:
                        fn_0066f4e0(a1, (u32)g_009a5330);
                        return a1;
                    case 97:
                        goto L967_l;
                    case 98:
                        goto L968_l;
                    default:
                        goto L971_l;
                    }
                }
            }
            fn_0066f4e0(a1, (u32)g_009a5c4c);
            return a1;
        L416_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a5c30);
            return a1;
        L417_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a5c0c);
            return a1;
        L418_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a5bec);
            return a1;
        L419_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a5bcc);
            return a1;
        }
    } else {
        if (a4 != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x15e2);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return a1;
        }
        if (a3 < 50) {
            v11 = a3;
            switch ((s32)v11) {
            case 0:
                fn_00944c9f(a1, (u32)g_00ad9c64);
                return a1;
            case 1:
            case 2:
                fn_0066f4e0(a1, (u32)g_009a5314, (u32)g_00ad9c64);
                return a1;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a530c);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a5304);
                return a1;
            case 5:
                fn_0066f4e0(a1, (u32)g_009a7c10);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a52fc);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a52ec);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a52dc);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a52cc);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a52bc);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a52b4);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a52a4);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a5290);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a5280);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a5270);
                return a1;
            case 25:
                fn_0066f4e0(a1, (u32)g_009a5260);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a5258);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a5248);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a5234);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a5224);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a5214);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a520c);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a51fc);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a51e8);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a51d8);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a51c8);
                return a1;
            default:
                goto L547_l;
            }
        } else if (a3 < 100) {
            v7 = a3;
            v10 = v7 - 50;
            switch ((s32)v10) {
            case 0:
                fn_0066f4e0(a1, (u32)g_009a51a8);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_009a5198);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_009a5184);
                return a1;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a5174);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a5164);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a515c);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a514c);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a5138);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a512c);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a5120);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a5114);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a5104);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a50f0);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a50e0);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a50d0);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a50c8);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a50b8);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a50a4);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a5094);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a5084);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a507c);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a506c);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a5058);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a5048);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a5038);
                return a1;
            default:
                goto L812_l;
            }
        } else if (a3 < 160) {
            v7 = a3;
            v9 = v7 - 100;
            switch ((s32)v9) {
            case 0:
                fn_0066f4e0(a1, (u32)g_009a502c);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_009a501c);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_009a5008);
                return a1;
            case 3:
                fn_0066f4e0(a1, (u32)g_009a4ff8);
                return a1;
            case 4:
                fn_0066f4e0(a1, (u32)g_009a4fe8);
                return a1;
            case 10:
                fn_0066f4e0(a1, (u32)g_009a4fdc);
                return a1;
            case 11:
                fn_0066f4e0(a1, (u32)g_009a4fcc);
                return a1;
            case 12:
                fn_0066f4e0(a1, (u32)g_009a4fb8);
                return a1;
            case 13:
                fn_0066f4e0(a1, (u32)g_009a4fa8);
                return a1;
            case 14:
                fn_0066f4e0(a1, (u32)g_009a4f98);
                return a1;
            case 20:
                fn_0066f4e0(a1, (u32)g_009a4f8c);
                return a1;
            case 21:
                fn_0066f4e0(a1, (u32)g_009a4f78);
                return a1;
            case 22:
                fn_0066f4e0(a1, (u32)g_009a4f64);
                return a1;
            case 23:
                fn_0066f4e0(a1, (u32)g_009a4f54);
                return a1;
            case 24:
                fn_0066f4e0(a1, (u32)g_009a4f44);
                return a1;
            case 25:
                fn_0066f4e0(a1, (u32)g_009a4f30);
                return a1;
            case 30:
                fn_0066f4e0(a1, (u32)g_009a768c);
                return a1;
            case 31:
                fn_0066f4e0(a1, (u32)g_009a7678);
                return a1;
            case 32:
                fn_0066f4e0(a1, (u32)g_009a4f1c);
                return a1;
            case 33:
                fn_0066f4e0(a1, (u32)g_009a4f08);
                return a1;
            case 34:
                fn_0066f4e0(a1, (u32)g_009a4ef4);
                return a1;
            case 35:
                fn_0066f4e0(a1, (u32)g_009a7618);
                return a1;
            case 40:
                fn_0066f4e0(a1, (u32)g_009a4ee0);
                return a1;
            case 41:
                fn_0066f4e0(a1, (u32)g_009a4ecc);
                return a1;
            case 42:
                fn_0066f4e0(a1, (u32)g_009a4eb8);
                return a1;
            case 43:
                fn_0066f4e0(a1, (u32)g_009a4ea4);
                return a1;
            case 44:
                fn_0066f4e0(a1, (u32)g_009a4e90);
                return a1;
            case 50:
                fn_0066f4e0(a1, (u32)g_009a757c);
                return a1;
            case 51:
                fn_0066f4e0(a1, (u32)g_009a756c);
                return a1;
            case 52:
                fn_0066f4e0(a1, (u32)g_009a4e80);
                return a1;
            case 53:
                fn_0066f4e0(a1, (u32)g_009a4e74);
                return a1;
            case 54:
                fn_0066f4e0(a1, (u32)g_009a4e68);
                return a1;
            case 55:
                fn_0066f4e0(a1, (u32)g_009a7524);
                return a1;
            default:
                goto L812_l;
            }
        } else {
            if (a3 < 1000) {
                v7 = a3;
                v8 = v7 - 160;
                switch ((s32)v8) {
                case 0:
                    break;
                case 1:
                    fn_0066f4e0(a1, (u32)g_009a750c);
                    return a1;
                case 2:
                    fn_0066f4e0(a1, (u32)g_009a4e54);
                    return a1;
                case 3:
                    fn_0066f4e0(a1, (u32)g_009a4e44);
                    return a1;
                case 4:
                    fn_0066f4e0(a1, (u32)g_009a4e34);
                    return a1;
                case 10:
                    fn_0066f4e0(a1, (u32)g_009a4e28);
                    return a1;
                case 11:
                    fn_0066f4e0(a1, (u32)g_009a4e14);
                    return a1;
                case 12:
                    fn_0066f4e0(a1, (u32)g_009a4e00);
                    return a1;
                case 13:
                    fn_0066f4e0(a1, (u32)g_009a4df0);
                    return a1;
                case 14:
                    fn_0066f4e0(a1, (u32)g_009a4de0);
                    return a1;
                case 20:
                    fn_0066f4e0(a1, (u32)g_009a4dd0);
                    return a1;
                case 21:
                    fn_0066f4e0(a1, (u32)g_009a4dbc);
                    return a1;
                case 22:
                    fn_0066f4e0(a1, (u32)g_009a4da4);
                    return a1;
                case 23:
                    fn_0066f4e0(a1, (u32)g_009a4d8c);
                    return a1;
                case 24:
                    fn_0066f4e0(a1, (u32)g_009a4d74);
                    return a1;
                case 30:
                    fn_0066f4e0(a1, (u32)g_009a73b8);
                    return a1;
                case 31:
                    fn_0066f4e0(a1, (u32)g_009a73a8);
                    return a1;
                case 32:
                    fn_0066f4e0(a1, (u32)g_009a4d60);
                    return a1;
                case 33:
                    fn_0066f4e0(a1, (u32)g_009a4d50);
                    return a1;
                case 34:
                    fn_0066f4e0(a1, (u32)g_009a4d40);
                    return a1;
                case 40:
                    fn_0066f4e0(a1, (u32)g_009a4d30);
                    return a1;
                case 41:
                    fn_0066f4e0(a1, (u32)g_009a4d1c);
                    return a1;
                case 42:
                    fn_0066f4e0(a1, (u32)g_009a4d04);
                    return a1;
                case 43:
                    fn_0066f4e0(a1, (u32)g_009a4cf0);
                    return a1;
                case 44:
                    fn_0066f4e0(a1, (u32)g_009a4cdc);
                    return a1;
                case 50:
                    fn_0066f4e0(a1, (u32)g_009a4ccc);
                    return a1;
                case 51:
                    fn_0066f4e0(a1, (u32)g_009a4cb8);
                    return a1;
                case 52:
                    fn_0066f4e0(a1, (u32)g_009a4ca0);
                    return a1;
                case 53:
                    fn_0066f4e0(a1, (u32)g_009a4c8c);
                    return a1;
                case 54:
                    fn_0066f4e0(a1, (u32)g_009a4c78);
                    return a1;
                case 60:
                    fn_0066f4e0(a1, (u32)g_009a4c6c);
                    return a1;
                case 61:
                    fn_0066f4e0(a1, (u32)g_009a4c5c);
                    return a1;
                case 62:
                    fn_0066f4e0(a1, (u32)g_009a4c48);
                    return a1;
                case 63:
                    fn_0066f4e0(a1, (u32)g_009a4c38);
                    return a1;
                case 64:
                    fn_0066f4e0(a1, (u32)g_009a4c28);
                    return a1;
                case 70:
                    fn_0066f4e0(a1, (u32)g_009a4c1c);
                    return a1;
                case 71:
                    fn_0066f4e0(a1, (u32)g_009a4c08);
                    return a1;
                case 72:
                    fn_0066f4e0(a1, (u32)g_009a4bf4);
                    return a1;
                case 73:
                    fn_0066f4e0(a1, (u32)g_009a4be0);
                    return a1;
                case 74:
                    fn_0066f4e0(a1, (u32)g_009a4bcc);
                    return a1;
                case 80:
                    fn_0066f4e0(a1, (u32)g_009a4bc0);
                    return a1;
                case 83:
                    fn_0066f4e0(a1, (u32)g_009a4bac);
                    return a1;
                case 84:
                    fn_0066f4e0(a1, (u32)g_009a4b98);
                    return a1;
                case 90:
                    fn_0066f4e0(a1, (u32)g_009a4b90);
                    return a1;
                case 93:
                    fn_0066f4e0(a1, (u32)g_009a4b80);
                    return a1;
                case 94:
                    fn_0066f4e0(a1, (u32)g_009a4b70);
                    return a1;
                case 100:
                    fn_0066f4e0(a1, (u32)g_009a4b68);
                    return a1;
                case 103:
                    fn_0066f4e0(a1, (u32)g_009a4b58);
                    return a1;
                case 104:
                    fn_0066f4e0(a1, (u32)g_009a4b48);
                    return a1;
                case 110:
                    fn_0066f4e0(a1, (u32)g_009a4b40);
                    return a1;
                case 113:
                    fn_0066f4e0(a1, (u32)g_009a4b30);
                    return a1;
                case 114:
                    fn_0066f4e0(a1, (u32)g_009a4b20);
                    return a1;
                case 120:
                    fn_0066f4e0(a1, (u32)g_009a4af4, (u32)g_00ad9c64);
                    return a1;
                case 123:
                    fn_0066f4e0(a1, (u32)g_009a4ac0, (u32)g_00ad9c64);
                    return a1;
                case 124:
                    fn_0066f4e0(a1, (u32)g_009a4a8c, (u32)g_00ad9c64);
                    return a1;
                case 130:
                    fn_0066f4e0(a1, (u32)g_009a4a60, (u32)g_00ad9c64);
                    return a1;
                case 133:
                    fn_0066f4e0(a1, (u32)g_009a4a2c, (u32)g_00ad9c64);
                    return a1;
                case 134:
                    fn_0066f4e0(a1, (u32)g_009a49f8, (u32)g_00ad9c64);
                    return a1;
                case 140:
                    fn_0066f4e0(a1, (u32)g_009a49d0, (u32)g_00ad9c64);
                    return a1;
                case 150:
                    fn_0066f4e0(a1, (u32)g_009a4ee0);
                    return a1;
                case 151:
                    fn_0066f4e0(a1, (u32)g_009a4ecc);
                    return a1;
                case 152:
                    fn_0066f4e0(a1, (u32)g_009a4eb8);
                    return a1;
                case 153:
                    fn_0066f4e0(a1, (u32)g_009a4ea4);
                    return a1;
                case 154:
                    fn_0066f4e0(a1, (u32)g_009a4e90);
                    return a1;
                case 160:
                    fn_0066f4e0(a1, (u32)g_009a49c4);
                    return a1;
                case 163:
                    fn_0066f4e0(a1, (u32)g_009a49b0);
                    return a1;
                case 164:
                    fn_0066f4e0(a1, (u32)g_009a499c);
                    return a1;
                case 170:
                    fn_0066f4e0(a1, (u32)g_009a6eb8);
                    return a1;
                case 173:
                    fn_0066f4e0(a1, (u32)g_009a4984);
                    return a1;
                case 174:
                    fn_0066f4e0(a1, (u32)g_009a496c);
                    return a1;
                case 180:
                    fn_0066f4e0(a1, (u32)g_009a6e6c);
                    return a1;
                case 183:
                    fn_0066f4e0(a1, (u32)g_009a4954);
                    return a1;
                case 184:
                    fn_0066f4e0(a1, (u32)g_009a493c);
                    return a1;
                case 190:
                    fn_0066f4e0(a1, (u32)g_009a492c);
                    return a1;
                case 193:
                    fn_0066f4e0(a1, (u32)g_009a4918);
                    return a1;
                case 194:
                    fn_0066f4e0(a1, (u32)g_009a4904);
                    return a1;
                case 200:
                    fn_0066f4e0(a1, (u32)g_009a6dd8);
                    return a1;
                case 203:
                    fn_0066f4e0(a1, (u32)g_009a48f0);
                    return a1;
                case 204:
                    fn_0066f4e0(a1, (u32)g_009a48dc);
                    return a1;
                case 210:
                    fn_0066f4e0(a1, (u32)g_009a48cc);
                    return a1;
                case 213:
                    fn_0066f4e0(a1, (u32)g_009a48b8);
                    return a1;
                case 214:
                    fn_0066f4e0(a1, (u32)g_009a48a4);
                    return a1;
                default:
                    goto L812_l;
                }
            } else {
                if (a3 < 1020) {
                    v1 = a3;
                    v6 = v1 - 1000;
                    switch ((s32)v6) {
                    case 0:
                        break;
                    case 1:
                        goto L817_l;
                    case 2:
                        goto L818_l;
                    case 3:
                        goto L819_l;
                    case 4:
                        goto L820_l;
                    case 5:
                        goto L821_l;
                    case 6:
                        goto L822_l;
                    case 7:
                        goto L823_l;
                    case 8:
                        fn_0066f4e0(a1, (u32)g_009a485c);
                        return a1;
                    case 9:
                        fn_0066f4e0(a1, (u32)g_009a4854);
                        return a1;
                    case 10:
                        fn_0066f4e0(a1, (u32)g_009a484c);
                        return a1;
                    case 11:
                        fn_0066f4e0(a1, (u32)g_009a4844);
                        return a1;
                    case 12:
                        fn_0066f4e0(a1, (u32)g_009a483c);
                        return a1;
                    case 13:
                        fn_0066f4e0(a1, (u32)g_009a4834);
                        return a1;
                    case 14:
                        fn_0066f4e0(a1, (u32)g_009a482c);
                        return a1;
                    case 15:
                        fn_0066f4e0(a1, (u32)g_009a4824);
                        return a1;
                    case 16:
                        fn_0066f4e0(a1, (u32)g_009a481c);
                        return a1;
                    case 17:
                        fn_0066f4e0(a1, (u32)g_009a4814);
                        return a1;
                    case 18:
                        fn_0066f4e0(a1, (u32)g_009a480c);
                        return a1;
                    case 19:
                        fn_0066f4e0(a1, (u32)g_009a4804);
                        return a1;
                    default:
                        goto L971_l;
                    }
                } else if (a3 < 1036) {
                    v1 = a3;
                    v5 = v1 - 1020;
                    switch ((s32)v5) {
                    case 0:
                        fn_0066f4e0(a1, (u32)g_009a6c78);
                        return a1;
                    case 1:
                        fn_0066f4e0(a1, (u32)g_009a47f4);
                        return a1;
                    case 2:
                        fn_0066f4e0(a1, (u32)g_009a47e4);
                        return a1;
                    case 3:
                        fn_0066f4e0(a1, (u32)g_009a47d4);
                        return a1;
                    case 4:
                        fn_0066f4e0(a1, (u32)g_009a47c4);
                        return a1;
                    case 5:
                        fn_0066f4e0(a1, (u32)g_009a47b4);
                        return a1;
                    case 6:
                        fn_0066f4e0(a1, (u32)g_009a47a4);
                        return a1;
                    case 7:
                        fn_0066f4e0(a1, (u32)g_009a4794);
                        return a1;
                    case 8:
                        fn_0066f4e0(a1, (u32)g_009a4784);
                        return a1;
                    case 9:
                        fn_0066f4e0(a1, (u32)g_009a4774);
                        return a1;
                    case 10:
                        fn_0066f4e0(a1, (u32)g_009a4764);
                        return a1;
                    case 11:
                        fn_0066f4e0(a1, (u32)g_009a4754);
                        return a1;
                    case 12:
                        fn_0066f4e0(a1, (u32)g_009a4744);
                        return a1;
                    case 13:
                        fn_0066f4e0(a1, (u32)g_009a4734);
                        return a1;
                    case 14:
                        fn_0066f4e0(a1, (u32)g_009a4724);
                        return a1;
                    case 15:
                        fn_0066f4e0(a1, (u32)g_009a4714);
                        return a1;
                    default:
                        goto L971_l;
                    }
                } else if (a3 < 1048) {
                    v1 = a3;
                    v4 = v1 - 1036;
                    switch ((s32)v4) {
                    case 5:
                    case 6:
                        goto L615_l;
                    case 0:
                        fn_0066f4e0(a1, (u32)g_009a4700);
                        return a1;
                    case 1:
                        fn_0066f4e0(a1, (u32)g_009a46ec);
                        return a1;
                    case 2:
                        fn_0066f4e0(a1, (u32)g_009a46d8);
                        return a1;
                    case 3:
                        fn_0066f4e0(a1, (u32)g_009a46cc);
                        return a1;
                    case 4:
                        fn_0066f4e0(a1, (u32)g_009a46bc);
                        return a1;
                    case 7:
                        fn_0066f4e0(a1, (u32)g_009a46b0);
                        return a1;
                    case 8:
                        fn_0066f4e0(a1, (u32)g_009a46a4);
                        return a1;
                    case 9:
                        fn_0066f4e0(a1, (u32)g_009a4690);
                        return a1;
                    case 10:
                        fn_0066f4e0(a1, (u32)g_009a467c);
                        return a1;
                    case 11:
                        fn_0066f4e0(a1, (u32)g_009a6a38);
                        return a1;
                    default:
                        goto L971_l;
                    }
                } else {
                    v1 = a3;
                    if (a3 < 1055) {
                        v3 = v1 - 1048;
                        switch ((s32)v3) {
                        case 0:
                            fn_0066f4e0(a1, (u32)g_009a466c);
                            return a1;
                        case 1:
                            fn_0066f4e0(a1, (u32)g_009a465c);
                            return a1;
                        case 2:
                            fn_0066f4e0(a1, (u32)g_009a4654);
                            return a1;
                        case 3:
                            fn_0066f4e0(a1, (u32)g_009a464c);
                            return a1;
                        case 4:
                            fn_0066f4e0(a1, (u32)g_0099b800);
                            return a1;
                        case 5:
                            fn_0066f4e0(a1, (u32)g_009a66d0);
                            return a1;
                        case 6:
                            fn_0066f4e0(a1, (u32)g_009a66ac);
                            return a1;
                        default:
                            goto L971_l;
                        }
                    } else {
                        v2 = v1 - 1055;
                        switch ((s32)v2) {
                        case 16:
                            goto L615_l;
                        case 68:
                            break;
                        case 69:
                            goto L817_l;
                        case 70:
                            goto L818_l;
                        case 71:
                            goto L819_l;
                        case 72:
                            goto L820_l;
                        case 73:
                            goto L821_l;
                        case 74:
                            goto L822_l;
                        case 75:
                            goto L823_l;
                        case 0:
                            fn_0066f4e0(a1, (u32)g_009a4644);
                            return a1;
                        case 1:
                            fn_0066f4e0(a1, (u32)g_009a463c);
                            return a1;
                        case 2:
                            fn_0066f4e0(a1, (u32)g_009a4634);
                            return a1;
                        case 3:
                            fn_0066f4e0(a1, (u32)g_009a462c);
                            return a1;
                        case 4:
                            fn_0066f4e0(a1, (u32)g_009a4624);
                            return a1;
                        case 5:
                            fn_0066f4e0(a1, (u32)g_009a461c);
                            return a1;
                        case 6:
                            fn_0066f4e0(a1, (u32)g_009a4614);
                            return a1;
                        case 7:
                            fn_0066f4e0(a1, (u32)g_009a460c);
                            return a1;
                        case 8:
                            fn_0066f4e0(a1, (u32)g_009a4604);
                            return a1;
                        case 9:
                            fn_0066f4e0(a1, (u32)g_009a45fc);
                            return a1;
                        case 10:
                            fn_0066f4e0(a1, (u32)g_009a45f4);
                            return a1;
                        case 11:
                            fn_0066f4e0(a1, (u32)g_009a45ec);
                            return a1;
                        case 12:
                            fn_0066f4e0(a1, (u32)g_009a45e4);
                            return a1;
                        case 13:
                            fn_0066f4e0(a1, (u32)g_009a45dc);
                            return a1;
                        case 14:
                            fn_0066f4e0(a1, (u32)g_009a45d4);
                            return a1;
                        case 15:
                            fn_0066f4e0(a1, (u32)g_009a45cc);
                            return a1;
                        case 17:
                            fn_0066f4e0(a1, (u32)g_009a6924);
                            return a1;
                        case 18:
                            fn_0066f4e0(a1, (u32)g_009a6910);
                            return a1;
                        case 19:
                            fn_0066f4e0(a1, (u32)g_009a45c0);
                            return a1;
                        case 20:
                            fn_0066f4e0(a1, (u32)g_009a45b4);
                            return a1;
                        case 21:
                            fn_0066f4e0(a1, (u32)g_009a45ac);
                            return a1;
                        case 22:
                            fn_0066f4e0(a1, (u32)g_009a45a4);
                            return a1;
                        case 23:
                            fn_0066f4e0(a1, (u32)g_009a459c);
                            return a1;
                        case 24:
                            fn_0066f4e0(a1, (u32)g_009a4594);
                            return a1;
                        case 25:
                            fn_0066f4e0(a1, (u32)g_009a458c);
                            return a1;
                        case 26:
                            fn_0066f4e0(a1, (u32)g_009a4580);
                            return a1;
                        case 27:
                            fn_0066f4e0(a1, (u32)g_009a4574);
                            return a1;
                        case 28:
                            fn_0066f4e0(a1, (u32)g_009a4568);
                            return a1;
                        case 29:
                            fn_0066f4e0(a1, (u32)g_009a455c);
                            return a1;
                        case 30:
                            fn_0066f4e0(a1, (u32)g_009a4550);
                            return a1;
                        case 31:
                            fn_0066f4e0(a1, (u32)g_009a4544);
                            return a1;
                        case 32:
                            fn_0066f4e0(a1, (u32)g_009a4538);
                            return a1;
                        case 33:
                            fn_0066f4e0(a1, (u32)g_009a452c);
                            return a1;
                        case 34:
                            fn_0066f4e0(a1, (u32)g_009a4520);
                            return a1;
                        case 35:
                            fn_0066f4e0(a1, (u32)g_009a4514);
                            return a1;
                        case 36:
                            fn_0066f4e0(a1, (u32)g_009a4508);
                            return a1;
                        case 37:
                            fn_0066f4e0(a1, (u32)g_009a44fc);
                            return a1;
                        case 38:
                            fn_0066f4e0(a1, (u32)g_009a44f0);
                            return a1;
                        case 39:
                            fn_0066f4e0(a1, (u32)g_009a44e4);
                            return a1;
                        case 40:
                            fn_0066f4e0(a1, (u32)g_009a44d8);
                            return a1;
                        case 41:
                            fn_0066f4e0(a1, (u32)g_009a44cc);
                            return a1;
                        case 42:
                            fn_0066f4e0(a1, (u32)g_009a44c4);
                            return a1;
                        case 43:
                            fn_0066f4e0(a1, (u32)g_009a44bc);
                            return a1;
                        case 44:
                            fn_0066f4e0(a1, (u32)g_009a44b0);
                            return a1;
                        case 45:
                            fn_0066f4e0(a1, (u32)g_009a44a4);
                            return a1;
                        case 46:
                            fn_0066f4e0(a1, (u32)g_009a4498);
                            return a1;
                        case 47:
                            fn_0066f4e0(a1, (u32)g_009a448c);
                            return a1;
                        case 48:
                            fn_0066f4e0(a1, (u32)g_009a4480);
                            return a1;
                        case 49:
                            fn_0066f4e0(a1, (u32)g_009a4474);
                            return a1;
                        case 50:
                            fn_0066f4e0(a1, (u32)g_009a4460);
                            return a1;
                        case 51:
                            fn_0066f4e0(a1, (u32)g_009a4434, (u32)g_00ad9c64);
                            return a1;
                        case 53:
                            fn_0066f4e0(a1, (u32)g_009a4414, (u32)g_00ad9c64);
                            return a1;
                        case 54:
                            fn_0066f4e0(a1, (u32)g_009a43f0, (u32)g_00ad9c64);
                            return a1;
                        case 55:
                            fn_0066f4e0(a1, (u32)g_009a43d8, (u32)g_00ad9c64);
                            return a1;
                        case 56:
                            fn_0066f4e0(a1, (u32)g_009a43a4, (u32)g_00ad9c64);
                            return a1;
                        case 57:
                            fn_0066f4e0(a1, (u32)g_009a4394);
                            return a1;
                        case 58:
                            fn_0066f4e0(a1, (u32)g_009a4360, (u32)g_00ad9c64);
                            return a1;
                        case 59:
                            fn_0066f4e0(a1, (u32)g_009a432c, (u32)g_00ad9c64);
                            return a1;
                        case 60:
                            fn_0066f4e0(a1, (u32)g_009a42f8, (u32)g_00ad9c64);
                            return a1;
                        case 61:
                            fn_0066f4e0(a1, (u32)g_009a42c4, (u32)g_00ad9c64);
                            return a1;
                        case 62:
                            fn_0066f4e0(a1, (u32)g_009a42b4);
                            return a1;
                        case 63:
                            fn_0066f4e0(a1, (u32)g_009a42a4);
                            return a1;
                        case 64:
                            fn_0066f4e0(a1, (u32)g_009a4294);
                            return a1;
                        case 65:
                            fn_0066f4e0(a1, (u32)g_009a4284);
                            return a1;
                        case 66:
                            fn_0066f4e0(a1, (u32)g_009a4274);
                            return a1;
                        case 67:
                            fn_0066f4e0(a1, (u32)g_009a4264);
                            return a1;
                        case 76:
                            fn_0066f4e0(a1, (u32)g_009a4234, (u32)g_00ad9c64);
                            return a1;
                        case 52:
                        case 77:
                            fn_0066f4e0(a1, (u32)g_009a421c, (u32)g_00ad9c64);
                            return a1;
                        case 78:
                            fn_0066f4e0(a1, (u32)g_009a41f8, (u32)g_00ad9c64);
                            return a1;
                        case 79:
                            fn_0066f4e0(a1, (u32)g_009a41d4, (u32)g_00ad9c64);
                            return a1;
                        case 80:
                            fn_0066f4e0(a1, (u32)g_009a41b0, (u32)g_00ad9c64);
                            return a1;
                        case 81:
                            fn_0066f4e0(a1, (u32)g_009a418c, (u32)g_00ad9c64);
                            return a1;
                        case 82:
                            fn_0066f4e0(a1, (u32)g_009a4168, (u32)g_00ad9c64);
                            return a1;
                        case 83:
                            fn_0066f4e0(a1, (u32)g_009a4158);
                            return a1;
                        case 84:
                            fn_0066f4e0(a1, (u32)g_009a4140);
                            return a1;
                        case 85:
                            fn_0066f4e0(a1, (u32)g_009a4128);
                            return a1;
                        case 86:
                            fn_0066f4e0(a1, (u32)g_009a411c);
                            return a1;
                        case 87:
                            fn_0066f4e0(a1, (u32)g_009a4110);
                            return a1;
                        case 88:
                            fn_0066f4e0(a1, (u32)g_009a4104);
                            return a1;
                        case 89:
                            fn_0066f4e0(a1, (u32)g_009a40f8);
                            return a1;
                        case 90:
                            fn_0066f4e0(a1, (u32)g_009a40ec);
                            return a1;
                        case 91:
                            fn_0066f4e0(a1, (u32)g_009a40e0);
                            return a1;
                        case 92:
                            fn_0066f4e0(a1, (u32)g_009a40d4);
                            return a1;
                        case 93:
                            fn_0066f4e0(a1, (u32)g_009a40c8);
                            return a1;
                        case 94:
                            fn_0066f4e0(a1, (u32)g_009a40bc);
                            return a1;
                        case 95:
                            fn_0066f4e0(a1, (u32)g_009a40ac);
                            return a1;
                        case 96:
                            fn_0066f4e0(a1, (u32)g_009a409c);
                            return a1;
                        case 97:
                            goto L967_l;
                        case 98:
                            goto L968_l;
                        case 99:
                            fn_0066f4e0(a1, (u32)g_009a407c);
                            return a1;
                        case 100:
                            fn_0066f4e0(a1, (u32)g_009a406c);
                            return a1;
                        default:
                            goto L971_l;
                        }
                    }
                }
                fn_0066f4e0(a1, (u32)g_009a489c);
                return a1;
            L817_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a4894);
                return a1;
            L818_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a488c);
                return a1;
            L819_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a4884);
                return a1;
            L820_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a487c);
                return a1;
            L821_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a4874);
                return a1;
            L822_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a486c);
                return a1;
            L823_l:;
                ;
                fn_0066f4e0(a1, (u32)g_009a4864);
                return a1;
            }
        L615_l:;
            ;
            fn_0066f4e0(a1, (u32)g_009a751c);
            return a1;
        }
    }
    fn_00944c9f(a1, (u32)g_00ad9c64);
    return a1;
L7_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a7c3c);
    return a1;
L8_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a7c30);
    return a1;
L11_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a7c10);
    return a1;
L140_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a70f4);
    return a1;
L141_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a70d8);
    return a1;
L142_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a70bc);
    return a1;
L143_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a70a4);
    return a1;
L146_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a7044);
    return a1;
L149_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6fe4);
    return a1;
L152_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6f90);
    return a1;
L155_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6f58);
    return a1;
L158_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6f1c);
    return a1;
L180_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d50);
    return a1;
L181_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d48);
    return a1;
L182_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d40);
    return a1;
L183_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d38);
    return a1;
L184_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d30);
    return a1;
L185_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d28);
    return a1;
L186_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d20);
    return a1;
L187_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d18);
    return a1;
L188_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d10);
    return a1;
L189_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6d04);
    return a1;
L190_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cf8);
    return a1;
L191_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cec);
    return a1;
L192_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6ce0);
    return a1;
L193_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cd4);
    return a1;
L194_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cc8);
    return a1;
L195_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cbc);
    return a1;
L196_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6cb0);
    return a1;
L197_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6ca4);
    return a1;
L198_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c98);
    return a1;
L199_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c8c);
    return a1;
L203_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c78);
    return a1;
L204_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c64);
    return a1;
L205_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c50);
    return a1;
L206_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c3c);
    return a1;
L207_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c28);
    return a1;
L208_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c14);
    return a1;
L209_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6c00);
    return a1;
L210_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6bec);
    return a1;
L211_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6bd8);
    return a1;
L212_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6bc4);
    return a1;
L213_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6bac);
    return a1;
L214_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b94);
    return a1;
L215_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b7c);
    return a1;
L216_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b64);
    return a1;
L217_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b4c);
    return a1;
L218_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b34);
    return a1;
L222_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b20);
    return a1;
L223_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6b0c);
    return a1;
L224_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6af8);
    return a1;
L225_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6ae8);
    return a1;
L226_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6ad0);
    return a1;
L227_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6ab8);
    return a1;
L228_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6aa0);
    return a1;
L229_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a8c);
    return a1;
L230_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a78);
    return a1;
L233_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a38);
    return a1;
L237_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a28);
    return a1;
L238_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a18);
    return a1;
L239_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6a08);
    return a1;
L240_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69f8);
    return a1;
L242_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69e4);
    return a1;
L243_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69d0);
    return a1;
L246_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69c8);
    return a1;
L247_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69c0);
    return a1;
L248_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69b8);
    return a1;
L249_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69b0);
    return a1;
L250_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69a8);
    return a1;
L251_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a69a0);
    return a1;
L252_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6998);
    return a1;
L253_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6990);
    return a1;
L254_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6988);
    return a1;
L255_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6980);
    return a1;
L256_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6978);
    return a1;
L257_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6970);
    return a1;
L258_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6968);
    return a1;
L259_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6960);
    return a1;
L260_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6958);
    return a1;
L261_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6950);
    return a1;
L262_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6938);
    return a1;
L263_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6924);
    return a1;
L264_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6910);
    return a1;
L265_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6904);
    return a1;
L266_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68f4);
    return a1;
L267_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68e4);
    return a1;
L268_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68d4);
    return a1;
L269_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68c4);
    return a1;
L270_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68b0);
    return a1;
L271_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a68a4);
    return a1;
L272_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6894);
    return a1;
L273_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6884);
    return a1;
L274_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6874);
    return a1;
L275_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6864);
    return a1;
L276_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6854);
    return a1;
L277_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6844);
    return a1;
L278_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6834);
    return a1;
L279_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6824);
    return a1;
L280_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6814);
    return a1;
L281_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6804);
    return a1;
L282_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67f4);
    return a1;
L283_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67e4);
    return a1;
L284_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67d4);
    return a1;
L285_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67c4);
    return a1;
L286_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67b4);
    return a1;
L287_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a67a4);
    return a1;
L288_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6790);
    return a1;
L289_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a677c);
    return a1;
L290_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6768);
    return a1;
L291_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6754);
    return a1;
L292_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6740);
    return a1;
L293_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a672c);
    return a1;
L294_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6718);
    return a1;
L295_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6704);
    return a1;
L296_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66ec);
    return a1;
L297_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66d8);
    return a1;
L298_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66d0);
    return a1;
L299_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66c4);
    return a1;
L300_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66b4);
    return a1;
L301_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a66ac);
    return a1;
L302_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6684, (u32)g_00ad9c64);
    return a1;
L303_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6670);
    return a1;
L304_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6660);
    return a1;
L305_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a664c);
    return a1;
L306_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a663c);
    return a1;
L307_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6628);
    return a1;
L308_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6610);
    return a1;
L309_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a65f8);
    return a1;
L310_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a65e0);
    return a1;
L311_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a65c8);
    return a1;
L312_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a65b0);
    return a1;
L313_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6598);
    return a1;
L314_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6588);
    return a1;
L315_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6578);
    return a1;
L316_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6568);
    return a1;
L317_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6558);
    return a1;
L318_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6548);
    return a1;
L319_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6530);
    return a1;
L320_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6510);
    return a1;
L321_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a64f0);
    return a1;
L322_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a64d8);
    return a1;
L323_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a64c0);
    return a1;
L324_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a64a8);
    return a1;
L325_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6490);
    return a1;
L326_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6478);
    return a1;
L327_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6460);
    return a1;
L328_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a644c);
    return a1;
L329_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6430);
    return a1;
L330_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6414);
    return a1;
L331_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a6400);
    return a1;
L513_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a5358);
    return a1;
L547_l:;
    ;
    fn_00944c9f((u32)g_00de1f64, (u32)g_009a51b0, v11);
    return a1;
L812_l:;
    ;
    fn_00944c9f((u32)g_00de1f64, (u32)g_009a51b0, v7);
    return a1;
L967_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a4094);
    return a1;
L968_l:;
    ;
    fn_0066f4e0(a1, (u32)g_009a408c);
    return a1;
L971_l:;
    ;
    fn_00944c9f((u32)g_00de1f64, (u32)g_009a51b0, v1);
    return a1;
}
