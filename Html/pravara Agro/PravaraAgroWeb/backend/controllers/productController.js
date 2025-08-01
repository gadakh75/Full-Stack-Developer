const { Product } = require('../models');

exports.getAll = async (_, res) => {
  const products = await Product.findAll();
  res.json(products);
};
exports.create = async (req, res) => {
  const product = await Product.create(req.body);
  res.json(product);
};
exports.update = async (req, res) => {
  const { id } = req.params;
  const updated = await Product.update(req.body, { where: { id }});
  res.json(updated);
};
exports.delete = async (req, res) => {
  const { id } = req.params;
  await Product.destroy({ where: { id }});
  res.json({ msg: 'Deleted' });
};
